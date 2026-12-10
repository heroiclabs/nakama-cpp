/*
 * Copyright 2026 The Nakama Authors
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include "RestClient.h"

#include "DefaultSession.h"
#include "NTypes.json.gen.h"
#include "StrUtil.h"
#include "grpc_status_code_enum.h"
#include "nakama-cpp/NLowLevelApi.gen.h"
#include "nakama-cpp/NUtils.h"
#include "nakama-cpp/NakamaVersion.h"
#include "nakama-cpp/log/NLogger.h"

#include <rapidjson/document.h>

#include <algorithm>
#include <optional>
#include <string>
#include <type_traits>
#include <utility>

namespace Nakama {

namespace {

NHttpReqMethod toMethod(const std::string& verb) {
  if (verb == "GET")
    return NHttpReqMethod::GET;
  if (verb == "PUT")
    return NHttpReqMethod::PUT;
  if (verb == "DELETE")
    return NHttpReqMethod::DEL;
  return NHttpReqMethod::POST;
}

// Generated URLs carry an already-encoded query string; transports expect the
// path and (encoded) query args separately.
void splitUrl(const std::string& url, NHttpRequest& req) {
  const auto queryStart = url.find('?');
  req.path = url.substr(0, queryStart);
  if (queryStart == std::string::npos)
    return;

  const std::string query = url.substr(queryStart + 1);
  size_t pos = 0;
  while (pos <= query.size()) {
    size_t end = query.find('&', pos);
    if (end == std::string::npos)
      end = query.size();
    const std::string pair = query.substr(pos, end - pos);
    if (!pair.empty()) {
      const auto eq = pair.find('=');
      req.queryArgs.emplace(pair.substr(0, eq), eq == std::string::npos ? "" : pair.substr(eq + 1));
    }
    pos = end + 1;
  }
}

// Connection errors and HTTP 5xx are worth retrying; everything else is final.
bool isTransient(int statusCode) {
  return statusCode == InternalStatusCodes::CONNECTION_ERROR || (statusCode >= 500 && statusCode < 600);
}

NError toError(const NHttpResponse& response) {
  std::string errMessage;
  ErrorCode code = ErrorCode::Unknown;

  if (response.statusCode == InternalStatusCodes::CONNECTION_ERROR) {
    code = ErrorCode::ConnectionError;
    errMessage.append("message: ").append(response.errorMessage);
  } else if (response.statusCode == InternalStatusCodes::CANCELLED_BY_USER) {
    code = ErrorCode::CancelledByUser;
    errMessage.append("message: ").append(response.errorMessage);
  } else if (response.statusCode == InternalStatusCodes::INTERNAL_TRANSPORT_ERROR) {
    code = ErrorCode::InternalError;
    errMessage.append("message: ").append(response.errorMessage);
  } else if (!response.body.empty() && response.body[0] == '{') {
    rapidjson::Document document;
    if (document.Parse(response.body).HasParseError()) {
      errMessage = "Parse JSON failed: " + response.body;
      code = ErrorCode::InternalError;
    } else {
      if (document.HasMember("message") && document["message"].IsString()) {
        errMessage.append("message: ").append(document["message"].GetString());
      }

      if (document.HasMember("code") && document["code"].IsNumber()) {
        int serverErrCode = document["code"].GetInt();

        switch (serverErrCode) {
          case grpc::StatusCode::UNAVAILABLE:
            code = ErrorCode::ConnectionError;
            break;
          case grpc::StatusCode::INTERNAL:
            code = ErrorCode::InternalError;
            break;
          case grpc::StatusCode::NOT_FOUND:
            code = ErrorCode::NotFound;
            break;
          case grpc::StatusCode::ALREADY_EXISTS:
            code = ErrorCode::AlreadyExists;
            break;
          case grpc::StatusCode::INVALID_ARGUMENT:
            code = ErrorCode::InvalidArgument;
            break;
          case grpc::StatusCode::UNAUTHENTICATED:
            code = ErrorCode::Unauthenticated;
            break;
          case grpc::StatusCode::PERMISSION_DENIED:
            code = ErrorCode::PermissionDenied;
            break;
          default:
            errMessage.append("\ncode: ").append(std::to_string(serverErrCode));
            break;
        }
      }
    }
  }

  if (errMessage.empty()) {
    errMessage.append("message: ").append(response.errorMessage);
    errMessage.append("\nHTTP status: ").append(std::to_string(response.statusCode));
    errMessage.append("\nbody: ").append(response.body);
  }

  return NError(std::move(errMessage), code);
}

} // namespace

RestClient::RestClient(const NClientParameters& parameters, NHttpTransportPtr httpClient)
    : _httpClient(std::move(httpClient)) {
  NLOG(NLogLevel::Info, "Created. NakamaSdkVersion: %s", getNakamaSdkVersion());

  _host = parameters.host;
  _ssl = parameters.ssl;
  _platformParams = parameters.platformParams;
  _port = parameters.port;
  std::string baseUrl;

  if (_port == DEFAULT_PORT) {
    _port = parameters.ssl ? 443 : 7350;
    NLOG(NLogLevel::Info, "using default port %d", _port);
  }

  _ssl ? baseUrl.append("https") : baseUrl.append("http");
  baseUrl.append("://").append(parameters.host).append(":").append(std::to_string(_port));

  _httpClient->setBaseUri(baseUrl);

  _basicAuthMetadata = "Basic " + base64Encode(parameters.serverKey + ":");
}

RestClient::~RestClient() {
  _httpClient->cancelAllRequests();

  if (!_pendingRetries.empty()) {
    NLOG(NLogLevel::Warn, "Dropping %u request(s) waiting for a retry.", (unsigned)_pendingRetries.size());
    _pendingRetries.clear();
  }
}

void RestClient::disconnect() {
  _httpClient->cancelAllRequests();

  // Requests waiting for a retry are cancelled too.
  auto pending = std::move(_pendingRetries);
  _pendingRetries.clear();
  for (auto& retry : pending) {
    fail(retry.request, NError("Request cancelled.", ErrorCode::CancelledByUser));
  }
}

void RestClient::tick() {
  _httpClient->tick();

  if (_pendingRetries.empty())
    return;

  // Take due retries out first: dispatching may queue new retries.
  const auto now = std::chrono::steady_clock::now();
  std::vector<PendingRetry> due;
  auto notDue = std::stable_partition(
      _pendingRetries.begin(), _pendingRetries.end(), [now](const PendingRetry& retry) { return retry.due > now; });
  std::move(notDue, _pendingRetries.end(), std::back_inserter(due));
  _pendingRetries.erase(notDue, _pendingRetries.end());

  for (auto& retry : due) {
    dispatch(retry.request);
  }
}

// --- dispatch ------------------------------------------------------------------------------

template <class T> struct IsSharedPtr : std::false_type {};
template <class T> struct IsSharedPtr<std::shared_ptr<T>> : std::true_type {};

template <class T>
void RestClient::send(
    NApiRequest api,
    RestAuth auth,
    NSessionPtr session,
    std::function<void(T)> callback,
    ErrorCallback onError,
    const NRetryConfig& retryConfig) {
  using Value = std::decay_t<T>;
  auto onSuccess = [callback](const std::string& body) {
    Value value;
    try {
      if constexpr (std::is_same_v<Value, NSessionPtr>) {
        value = DefaultSession::fromJson(body);
        if (!value)
          return false;
      } else {
        rapidjson::Document doc;
        if (doc.Parse(body.c_str()).HasParseError() || !doc.IsObject())
          return false;
        if constexpr (IsSharedPtr<Value>::value) {
          value = std::make_shared<typename Value::element_type>();
          fromJson(doc, *value);
        } else {
          fromJson(doc, value);
        }
      }
    } catch (const std::exception&) {
      return false;
    }
    if (callback)
      callback(value);
    return true;
  };
  sendInternal(std::move(api), auth, std::move(session), std::move(onSuccess), std::move(onError), retryConfig);
}

void RestClient::send(
    NApiRequest api,
    RestAuth auth,
    NSessionPtr session,
    std::function<void()> callback,
    ErrorCallback onError,
    const NRetryConfig& retryConfig) {
  auto onSuccess = [callback](const std::string&) {
    if (callback)
      callback();
    return true;
  };
  sendInternal(std::move(api), auth, std::move(session), std::move(onSuccess), std::move(onError), retryConfig);
}

void RestClient::sendInternal(
    NApiRequest api,
    RestAuth auth,
    NSessionPtr session,
    std::function<bool(const std::string&)> onSuccess,
    ErrorCallback onError,
    const NRetryConfig& retryConfig) {
  auto request = std::make_shared<RestRequest>();
  request->config = retryConfig;
  request->api = std::move(api);
  request->auth = auth;
  request->session = std::move(session);
  request->onSuccess = std::move(onSuccess);
  request->onError = std::move(onError);
  request->deadline = std::chrono::steady_clock::now() + NRetryConfig::MAX_TOTAL_RETRY_TIME;

  if (auth == RestAuth::Session && !request->session) {
    fail(request, NError("Session is required.", ErrorCode::InvalidArgument));
    return;
  }

  dispatch(request);
}

void RestClient::dispatch(const RestRequestPtr& request) {
  const NSessionPtr& session = request->session;
  bool needsRefresh = false;
  if (request->auth == RestAuth::Session && !session->getRefreshToken().empty()) {
    NTimestamp issuedAt = getJwtIssuedAtMs(session->getAuthToken());
    if (issuedAt == 0)
      issuedAt = session->getCreateTime();
    const int64_t lifetimeMs = static_cast<int64_t>(session->getExpireTime()) - static_cast<int64_t>(issuedAt);
    const int64_t bufferMs =
        std::clamp<int64_t>(lifetimeMs / 2, 0, std::chrono::milliseconds(NRetryConfig::SESSION_REFRESH_BUFFER).count());
    needsRefresh = session->isExpired(getUnixTimestampMs() + bufferMs);
  }

  if (!needsRefresh) {
    sendHttp(request);
    return;
  }

  if (session->isRefreshExpired()) {
    fail(request, NError("Refresh token has expired.", ErrorCode::Unauthenticated));
    return;
  }

  // Refresh first (basic auth, retried like any request), then send the original
  // request with the new session. The caller's session object is left unchanged;
  // the new one is reported through onSessionRefreshed.
  NSessionRefreshRequest params;
  params.token = session->getRefreshToken();

  auto refresh = std::make_shared<RestRequest>();
  refresh->api = BuildSessionRefreshRequest(params);
  refresh->auth = RestAuth::Basic;
  refresh->deadline = request->deadline;
  refresh->config = request->config;
  refresh->onSuccess = [this, request](const std::string& body) {
    NSessionPtr refreshed = DefaultSession::fromJson(body);
    if (!refreshed)
      return false;
    request->session = refreshed;
    if (request->config.onSessionRefreshed)
      request->config.onSessionRefreshed(refreshed);
    sendHttp(request);
    return true;
  };
  refresh->onError = [this, request](const NError& error) {
    fail(request, NError("Session refresh failed. " + error.message, error.code));
  };

  sendHttp(refresh);
}

void RestClient::sendHttp(const RestRequestPtr& request) {
  NHttpRequest req;
  req.method = toMethod(request->api.verb);
  splitUrl(request->api.url, req);
  req.body = request->api.body;

  req.headers.emplace("Accept", "application/json");
  req.headers.emplace("Content-Type", "application/json");
  if (request->auth == RestAuth::Basic) {
    req.headers.emplace("Authorization", _basicAuthMetadata);
  } else if (request->auth == RestAuth::Session) {
    req.headers.emplace("Authorization", "Bearer " + request->session->getAuthToken());
  }

  _httpClient->request(req, [this, request](NHttpResponsePtr response) { onHttpResponse(request, response); });
}

void RestClient::onHttpResponse(const RestRequestPtr& request, const NHttpResponsePtr& response) {
  if (response->statusCode == 200) {
    if (!request->onSuccess || request->onSuccess(response->body))
      return;
    fail(request, NError("Parse JSON failed. HTTP body: " + response->body, ErrorCode::InternalError));
    return;
  }

  const auto now = std::chrono::steady_clock::now();
  if (isTransient(response->statusCode) && request->attempt < request->config.maxRetries) {
    // Exponential backoff with full jitter: wait a random time in [0, base * 2^attempt].
    const int64_t maxTotalMs = std::chrono::milliseconds(NRetryConfig::MAX_TOTAL_RETRY_TIME).count();
    int64_t maxDelayMs = std::max(request->config.baseDelayMs, 0);
    for (int32_t i = 0; i < request->attempt && maxDelayMs < maxTotalMs; ++i) {
      maxDelayMs *= 2;
    }
    std::uniform_int_distribution<int64_t> delay(0, maxDelayMs);

    const auto retryAt = now + std::chrono::milliseconds(delay(_random));
    if (retryAt < request->deadline) {
      ++request->attempt;
      _pendingRetries.push_back({retryAt, request});
      return;
    }
  }

  fail(request, toError(*response));
}

void RestClient::fail(const RestRequestPtr& request, const NError& error) {
  NLOG_ERROR(error);

  if (request->onError) {
    request->onError(error);
  } else if (_defaultErrorCallback) {
    _defaultErrorCallback(error);
  } else {
    NLOG_WARN("^ error not handled");
  }
}

// --- authentication ------------------------------------------------------------------------

void RestClient::authenticateDevice(
    const std::string& id,
    const std::optional<std::string>& username,
    const std::optional<bool>& create,
    const NStringMap& vars,
    std::function<void(NSessionPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAuthenticateDeviceRequest params;
  params.account.id = id;
  params.account.vars = vars;
  params.create = create;
  params.username = username.value_or("");
  send(BuildAuthenticateDeviceRequest(params), RestAuth::Basic, nullptr, successCallback, errorCallback, retryConfig);
}

void RestClient::authenticateEmail(
    const std::string& email,
    const std::string& password,
    const std::string& username,
    bool create,
    const NStringMap& vars,
    std::function<void(NSessionPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAuthenticateEmailRequest params;
  params.account.email = email;
  params.account.password = password;
  params.account.vars = vars;
  params.create = create;
  params.username = username;
  send(BuildAuthenticateEmailRequest(params), RestAuth::Basic, nullptr, successCallback, errorCallback, retryConfig);
}

void RestClient::authenticateFacebook(
    const std::string& accessToken,
    const std::string& username,
    bool create,
    bool importFriends,
    const NStringMap& vars,
    std::function<void(NSessionPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAuthenticateFacebookRequest params;
  params.account.token = accessToken;
  params.account.vars = vars;
  params.create = create;
  params.username = username;
  params.sync = importFriends;
  send(BuildAuthenticateFacebookRequest(params), RestAuth::Basic, nullptr, successCallback, errorCallback, retryConfig);
}

void RestClient::authenticateGoogle(
    const std::string& accessToken,
    const std::string& username,
    bool create,
    const NStringMap& vars,
    std::function<void(NSessionPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAuthenticateGoogleRequest params;
  params.account.token = accessToken;
  params.account.vars = vars;
  params.create = create;
  params.username = username;
  send(BuildAuthenticateGoogleRequest(params), RestAuth::Basic, nullptr, successCallback, errorCallback, retryConfig);
}

void RestClient::authenticateGameCenter(
    const std::string& playerId,
    const std::string& bundleId,
    NTimestamp timestampSeconds,
    const std::string& salt,
    const std::string& signature,
    const std::string& publicKeyUrl,
    const std::string& username,
    bool create,
    const NStringMap& vars,
    std::function<void(NSessionPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAuthenticateGameCenterRequest params;
  params.account.playerId = playerId;
  params.account.bundleId = bundleId;
  params.account.timestampSeconds = static_cast<int64_t>(timestampSeconds);
  params.account.salt = salt;
  params.account.signature = signature;
  params.account.publicKeyUrl = publicKeyUrl;
  params.account.vars = vars;
  params.create = create;
  params.username = username;
  send(
      BuildAuthenticateGameCenterRequest(params), RestAuth::Basic, nullptr, successCallback, errorCallback,
      retryConfig);
}

void RestClient::authenticateApple(
    const std::string& token,
    const std::string& username,
    bool create,
    const NStringMap& vars,
    std::function<void(NSessionPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAuthenticateAppleRequest params;
  params.account.token = token;
  params.account.vars = vars;
  params.create = create;
  params.username = username;
  send(BuildAuthenticateAppleRequest(params), RestAuth::Basic, nullptr, successCallback, errorCallback, retryConfig);
}

void RestClient::authenticateCustom(
    const std::string& id,
    const std::string& username,
    bool create,
    const NStringMap& vars,
    std::function<void(NSessionPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAuthenticateCustomRequest params;
  params.account.id = id;
  params.account.vars = vars;
  params.create = create;
  params.username = username;
  send(BuildAuthenticateCustomRequest(params), RestAuth::Basic, nullptr, successCallback, errorCallback, retryConfig);
}

void RestClient::authenticateSteam(
    const std::string& token,
    const std::string& username,
    bool create,
    const NStringMap& vars,
    std::function<void(NSessionPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAuthenticateSteamRequest params;
  params.account.token = token;
  params.account.vars = vars;
  params.create = create;
  params.username = username;
  send(BuildAuthenticateSteamRequest(params), RestAuth::Basic, nullptr, successCallback, errorCallback, retryConfig);
}

void RestClient::authenticateRefresh(
    NSessionPtr session,
    const NStringMap& vars,
    std::function<void(NSessionPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  if (!session) {
    auto request = std::make_shared<RestRequest>();
    request->onError = errorCallback;
    fail(request, NError("Session is required.", ErrorCode::InvalidArgument));
    return;
  }

  NSessionRefreshRequest params;
  params.token = session->getRefreshToken();
  params.vars = vars;
  send(BuildSessionRefreshRequest(params), RestAuth::Basic, nullptr, successCallback, errorCallback, retryConfig);
}

void RestClient::sessionLogout(
    NSessionPtr session,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NSessionLogoutRequest params;
  if (session) {
    params.token = session->getAuthToken();
    params.refreshToken = session->getRefreshToken();
  }
  send(BuildSessionLogoutRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

// --- account linking -----------------------------------------------------------------------

void RestClient::linkFacebook(
    NSessionPtr session,
    const std::string& accessToken,
    const std::optional<bool>& importFriends,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NLinkFacebookRequest params;
  params.account.token = accessToken;
  params.sync = importFriends;
  send(BuildLinkFacebookRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::linkEmail(
    NSessionPtr session,
    const std::string& email,
    const std::string& password,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountEmail params;
  params.email = email;
  params.password = password;
  send(BuildLinkEmailRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::linkDevice(
    NSessionPtr session,
    const std::string& id,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountDevice params;
  params.id = id;
  send(BuildLinkDeviceRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::linkGoogle(
    NSessionPtr session,
    const std::string& accessToken,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NLinkGoogleRequest params;
  params.account.token = accessToken;
  send(BuildLinkGoogleRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::linkGameCenter(
    NSessionPtr session,
    const std::string& playerId,
    const std::string& bundleId,
    NTimestamp timestampSeconds,
    const std::string& salt,
    const std::string& signature,
    const std::string& publicKeyUrl,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountGameCenter params;
  params.playerId = playerId;
  params.bundleId = bundleId;
  params.timestampSeconds = static_cast<int64_t>(timestampSeconds);
  params.salt = salt;
  params.signature = signature;
  params.publicKeyUrl = publicKeyUrl;
  send(BuildLinkGameCenterRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::linkApple(
    NSessionPtr session,
    const std::string& token,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NLinkAppleRequest params;
  params.account.token = token;
  send(BuildLinkAppleRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::linkSteam(
    NSessionPtr session,
    const std::string& token,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NLinkSteamRequest params;
  params.account.token = token;
  send(BuildLinkSteamRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::linkCustom(
    NSessionPtr session,
    const std::string& id,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountCustom params;
  params.id = id;
  send(BuildLinkCustomRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::unlinkFacebook(
    NSessionPtr session,
    const std::string& accessToken,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountFacebook params;
  params.token = accessToken;
  send(BuildUnlinkFacebookRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::unlinkEmail(
    NSessionPtr session,
    const std::string& email,
    const std::string& password,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountEmail params;
  params.email = email;
  params.password = password;
  send(BuildUnlinkEmailRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::unlinkGoogle(
    NSessionPtr session,
    const std::string& accessToken,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountGoogle params;
  params.token = accessToken;
  send(BuildUnlinkGoogleRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::unlinkGameCenter(
    NSessionPtr session,
    const std::string& playerId,
    const std::string& bundleId,
    NTimestamp timestampSeconds,
    const std::string& salt,
    const std::string& signature,
    const std::string& publicKeyUrl,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountGameCenter params;
  params.playerId = playerId;
  params.bundleId = bundleId;
  params.timestampSeconds = static_cast<int64_t>(timestampSeconds);
  params.salt = salt;
  params.signature = signature;
  params.publicKeyUrl = publicKeyUrl;
  send(BuildUnlinkGameCenterRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::unlinkApple(
    NSessionPtr session,
    const std::string& token,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountApple params;
  params.token = token;
  send(BuildUnlinkAppleRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::unlinkSteam(
    NSessionPtr session,
    const std::string& token,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountSteam params;
  params.token = token;
  send(BuildUnlinkSteamRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::unlinkDevice(
    NSessionPtr session,
    const std::string& id,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountDevice params;
  params.id = id;
  send(BuildUnlinkDeviceRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::unlinkCustom(
    NSessionPtr session,
    const std::string& id,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAccountCustom params;
  params.id = id;
  send(BuildUnlinkCustomRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::importFacebookFriends(
    NSessionPtr session,
    const std::string& token,
    const std::optional<bool>& reset,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NImportFacebookFriendsRequest params;
  params.account.token = token;
  params.reset = reset;
  send(
      BuildImportFacebookFriendsRequest(params), RestAuth::Session, session, successCallback, errorCallback,
      retryConfig);
}

// --- account & users -----------------------------------------------------------------------

void RestClient::getAccount(
    NSessionPtr session,
    std::function<void(const NAccount&)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  send(BuildGetAccountRequest(), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::deleteAccount(
    NSessionPtr session,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  send(BuildDeleteAccountRequest(), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::updateAccount(
    NSessionPtr session,
    const std::optional<std::string>& username,
    const std::optional<std::string>& displayName,
    const std::optional<std::string>& avatarUrl,
    const std::optional<std::string>& langTag,
    const std::optional<std::string>& location,
    const std::optional<std::string>& timezone,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NUpdateAccountRequest params;
  params.username = username;
  params.displayName = displayName;
  params.avatarUrl = avatarUrl;
  params.langTag = langTag;
  params.location = location;
  params.timezone = timezone;
  send(BuildUpdateAccountRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::getUsers(
    NSessionPtr session,
    const std::vector<std::string>& ids,
    const std::vector<std::string>& usernames,
    const std::vector<std::string>& facebookIds,
    std::function<void(const NUsers&)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NGetUsersRequest params;
  params.ids = ids;
  params.usernames = usernames;
  params.facebookIds = facebookIds;
  send(BuildGetUsersRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

// --- friends -------------------------------------------------------------------------------

void RestClient::addFriends(
    NSessionPtr session,
    const std::vector<std::string>& ids,
    const std::vector<std::string>& usernames,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAddFriendsRequest params;
  params.ids = ids;
  params.usernames = usernames;
  send(BuildAddFriendsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::deleteFriends(
    NSessionPtr session,
    const std::vector<std::string>& ids,
    const std::vector<std::string>& usernames,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NDeleteFriendsRequest params;
  params.ids = ids;
  params.usernames = usernames;
  send(BuildDeleteFriendsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::blockFriends(
    NSessionPtr session,
    const std::vector<std::string>& ids,
    const std::vector<std::string>& usernames,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NBlockFriendsRequest params;
  params.ids = ids;
  params.usernames = usernames;
  send(BuildBlockFriendsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::listFriends(
    NSessionPtr session,
    const std::optional<int32_t>& limit,
    const std::optional<NFriendState>& state,
    const std::string& cursor,
    std::function<void(NFriendListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListFriendsRequest params;
  params.limit = limit;
  if (state)
    params.state = static_cast<int32_t>(*state);
  params.cursor = cursor;
  send(BuildListFriendsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

// --- groups --------------------------------------------------------------------------------

void RestClient::createGroup(
    NSessionPtr session,
    const std::string& name,
    const std::string& description,
    const std::string& avatarUrl,
    const std::string& langTag,
    bool open,
    const std::optional<int32_t>& maxCount,
    std::function<void(const NGroup&)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NCreateGroupRequest params;
  params.name = name;
  params.description = description;
  params.avatarUrl = avatarUrl;
  params.langTag = langTag;
  params.open = open;
  params.maxCount = maxCount.value_or(0);
  send(BuildCreateGroupRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::deleteGroup(
    NSessionPtr session,
    const std::string& groupId,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NDeleteGroupRequest params;
  params.groupId = groupId;
  send(BuildDeleteGroupRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::addGroupUsers(
    NSessionPtr session,
    const std::string& groupId,
    const std::vector<std::string>& ids,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NAddGroupUsersRequest params;
  params.groupId = groupId;
  params.userIds = ids;
  send(BuildAddGroupUsersRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::listGroupUsers(
    NSessionPtr session,
    const std::string& groupId,
    const std::optional<int32_t>& limit,
    const std::optional<NGroupUserListGroupUserState>& state,
    const std::string& cursor,
    std::function<void(NGroupUserListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListGroupUsersRequest params;
  params.groupId = groupId;
  params.limit = limit;
  if (state)
    params.state = static_cast<int32_t>(*state);
  params.cursor = cursor;
  send(BuildListGroupUsersRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::kickGroupUsers(
    NSessionPtr session,
    const std::string& groupId,
    const std::vector<std::string>& ids,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NKickGroupUsersRequest params;
  params.groupId = groupId;
  params.userIds = ids;
  send(BuildKickGroupUsersRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::banGroupUsers(
    NSessionPtr session,
    const std::string& groupId,
    const std::vector<std::string>& ids,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NBanGroupUsersRequest params;
  params.groupId = groupId;
  params.userIds = ids;
  send(BuildBanGroupUsersRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::joinGroup(
    NSessionPtr session,
    const std::string& groupId,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NJoinGroupRequest params;
  params.groupId = groupId;
  send(BuildJoinGroupRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::leaveGroup(
    NSessionPtr session,
    const std::string& groupId,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NLeaveGroupRequest params;
  params.groupId = groupId;
  send(BuildLeaveGroupRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::listGroups(
    NSessionPtr session,
    const std::string& name,
    int32_t limit,
    const std::string& cursor,
    std::function<void(NGroupListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListGroupsRequest params;
  params.name = name;
  if (limit > 0)
    params.limit = limit;
  params.cursor = cursor;
  send(BuildListGroupsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::listUserGroups(
    NSessionPtr session,
    const std::optional<int32_t>& limit,
    const std::optional<NUserGroupListUserGroupState>& state,
    const std::string& cursor,
    std::function<void(NUserGroupListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  listUserGroups(
      session, session ? session->getUserId() : std::string(), limit, state, cursor, successCallback, errorCallback,
      retryConfig);
}

void RestClient::listUserGroups(
    NSessionPtr session,
    const std::string& userId,
    const std::optional<int32_t>& limit,
    const std::optional<NUserGroupListUserGroupState>& state,
    const std::string& cursor,
    std::function<void(NUserGroupListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListUserGroupsRequest params;
  params.userId = userId;
  params.limit = limit;
  if (state)
    params.state = static_cast<int32_t>(*state);
  params.cursor = cursor;
  send(BuildListUserGroupsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::promoteGroupUsers(
    NSessionPtr session,
    const std::string& groupId,
    const std::vector<std::string>& ids,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NPromoteGroupUsersRequest params;
  params.groupId = groupId;
  params.userIds = ids;
  send(BuildPromoteGroupUsersRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::demoteGroupUsers(
    NSessionPtr session,
    const std::string& groupId,
    const std::vector<std::string>& ids,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NDemoteGroupUsersRequest params;
  params.groupId = groupId;
  params.userIds = ids;
  send(BuildDemoteGroupUsersRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::updateGroup(
    NSessionPtr session,
    const std::string& groupId,
    const std::optional<std::string>& name,
    const std::optional<std::string>& description,
    const std::optional<std::string>& avatarUrl,
    const std::optional<std::string>& langTag,
    const std::optional<bool>& open,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NUpdateGroupRequest params;
  params.groupId = groupId;
  params.name = name;
  params.description = description;
  params.avatarUrl = avatarUrl;
  params.langTag = langTag;
  params.open = open;
  send(BuildUpdateGroupRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

// --- leaderboards & tournaments ------------------------------------------------------------

void RestClient::listLeaderboardRecords(
    NSessionPtr session,
    const std::string& leaderboardId,
    const std::vector<std::string>& ownerIds,
    const std::optional<int32_t>& limit,
    const std::optional<std::string>& cursor,
    std::function<void(NLeaderboardRecordListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListLeaderboardRecordsRequest params;
  params.leaderboardId = leaderboardId;
  params.ownerIds = ownerIds;
  params.limit = limit;
  params.cursor = cursor.value_or("");
  send(
      BuildListLeaderboardRecordsRequest(params), RestAuth::Session, session, successCallback, errorCallback,
      retryConfig);
}

void RestClient::listLeaderboardRecordsAroundOwner(
    NSessionPtr session,
    const std::string& leaderboardId,
    const std::string& ownerId,
    const std::optional<int32_t>& limit,
    std::function<void(NLeaderboardRecordListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListLeaderboardRecordsAroundOwnerRequest params;
  params.leaderboardId = leaderboardId;
  params.ownerId = ownerId;
  params.limit = limit;
  send(
      BuildListLeaderboardRecordsAroundOwnerRequest(params), RestAuth::Session, session, successCallback, errorCallback,
      retryConfig);
}

void RestClient::writeLeaderboardRecord(
    NSessionPtr session,
    const std::string& leaderboardId,
    std::int64_t score,
    const std::optional<std::int64_t>& subscore,
    const std::optional<std::string>& metadata,
    std::function<void(NLeaderboardRecord)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NWriteLeaderboardRecordRequest params;
  params.leaderboardId = leaderboardId;
  params.record.score = score;
  params.record.subscore = subscore.value_or(0);
  params.record.metadata = metadata.value_or("");
  send(
      BuildWriteLeaderboardRecordRequest(params), RestAuth::Session, session, successCallback, errorCallback,
      retryConfig);
}

void RestClient::writeTournamentRecord(
    NSessionPtr session,
    const std::string& tournamentId,
    std::int64_t score,
    const std::optional<std::int64_t>& subscore,
    const std::optional<std::string>& metadata,
    std::function<void(NLeaderboardRecord)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NWriteTournamentRecordRequest params;
  params.tournamentId = tournamentId;
  params.record.score = score;
  params.record.subscore = subscore.value_or(0);
  params.record.metadata = metadata.value_or("");
  send(
      BuildWriteTournamentRecordRequest(params), RestAuth::Session, session, successCallback, errorCallback,
      retryConfig);
}

void RestClient::deleteLeaderboardRecord(
    NSessionPtr session,
    const std::string& leaderboardId,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NDeleteLeaderboardRecordRequest params;
  params.leaderboardId = leaderboardId;
  send(
      BuildDeleteLeaderboardRecordRequest(params), RestAuth::Session, session, successCallback, errorCallback,
      retryConfig);
}

void RestClient::listTournaments(
    NSessionPtr session,
    const std::optional<uint32_t>& categoryStart,
    const std::optional<uint32_t>& categoryEnd,
    const std::optional<uint32_t>& startTime,
    const std::optional<uint32_t>& endTime,
    const std::optional<int32_t>& limit,
    const std::optional<std::string>& cursor,
    std::function<void(NTournamentListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  auto toInt32 = [](const std::optional<uint32_t>& value) -> std::optional<int32_t> {
    return value ? std::optional<int32_t>(static_cast<int32_t>(*value)) : std::nullopt;
  };

  NListTournamentsRequest params;
  params.categoryStart = toInt32(categoryStart);
  params.categoryEnd = toInt32(categoryEnd);
  params.startTime = toInt32(startTime);
  params.endTime = toInt32(endTime);
  params.limit = limit;
  params.cursor = cursor.value_or("");
  send(BuildListTournamentsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::listTournamentRecords(
    NSessionPtr session,
    const std::string& tournamentId,
    const std::optional<int32_t>& limit,
    const std::optional<std::string>& cursor,
    const std::vector<std::string>& ownerIds,
    std::function<void(NTournamentRecordListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListTournamentRecordsRequest params;
  params.tournamentId = tournamentId;
  params.limit = limit;
  params.cursor = cursor.value_or("");
  params.ownerIds = ownerIds;
  send(
      BuildListTournamentRecordsRequest(params), RestAuth::Session, session, successCallback, errorCallback,
      retryConfig);
}

void RestClient::listTournamentRecordsAroundOwner(
    NSessionPtr session,
    const std::string& tournamentId,
    const std::string& ownerId,
    const std::optional<int32_t>& limit,
    std::function<void(NTournamentRecordListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListTournamentRecordsAroundOwnerRequest params;
  params.tournamentId = tournamentId;
  params.ownerId = ownerId;
  params.limit = limit;
  send(
      BuildListTournamentRecordsAroundOwnerRequest(params), RestAuth::Session, session, successCallback, errorCallback,
      retryConfig);
}

void RestClient::joinTournament(
    NSessionPtr session,
    const std::string& tournamentId,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NJoinTournamentRequest params;
  params.tournamentId = tournamentId;
  send(BuildJoinTournamentRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

// --- matches, notifications, chat ----------------------------------------------------------

void RestClient::listMatches(
    NSessionPtr session,
    const std::optional<int32_t>& min_size,
    const std::optional<int32_t>& max_size,
    const std::optional<int32_t>& limit,
    const std::optional<std::string>& label,
    const std::optional<std::string>& query,
    const std::optional<bool>& authoritative,
    std::function<void(NMatchListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListMatchesRequest params;
  params.minSize = min_size;
  params.maxSize = max_size;
  params.limit = limit;
  params.label = label;
  params.query = query;
  params.authoritative = authoritative;
  send(BuildListMatchesRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::listNotifications(
    NSessionPtr session,
    const std::optional<int32_t>& limit,
    const std::optional<std::string>& cacheableCursor,
    std::function<void(NNotificationListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListNotificationsRequest params;
  params.limit = limit;
  params.cacheableCursor = cacheableCursor.value_or("");
  send(BuildListNotificationsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::deleteNotifications(
    NSessionPtr session,
    const std::vector<std::string>& notificationIds,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NDeleteNotificationsRequest params;
  params.ids = notificationIds;
  send(
      BuildDeleteNotificationsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::listChannelMessages(
    NSessionPtr session,
    const std::string& channelId,
    const std::optional<int32_t>& limit,
    const std::optional<std::string>& cursor,
    const std::optional<bool>& forward,
    std::function<void(NChannelMessageListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListChannelMessagesRequest params;
  params.channelId = channelId;
  params.limit = limit;
  params.cursor = cursor.value_or("");
  params.forward = forward;
  send(
      BuildListChannelMessagesRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

// --- storage -------------------------------------------------------------------------------

void RestClient::listStorageObjects(
    NSessionPtr session,
    const std::string& collection,
    const std::optional<int32_t>& limit,
    const std::optional<std::string>& cursor,
    std::function<void(NStorageObjectListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListStorageObjectsRequest params;
  params.collection = collection;
  params.limit = limit;
  params.cursor = cursor.value_or("");
  send(BuildListStorageObjectsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::listUsersStorageObjects(
    NSessionPtr session,
    const std::string& collection,
    const std::string& userId,
    const std::optional<int32_t>& limit,
    const std::optional<std::string>& cursor,
    std::function<void(NStorageObjectListPtr)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NListStorageObjectsRequest params;
  params.collection = collection;
  params.userId = userId;
  params.limit = limit;
  params.cursor = cursor.value_or("");
  send(BuildListStorageObjectsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::writeStorageObjects(
    NSessionPtr session,
    const std::vector<NWriteStorageObject>& objects,
    std::function<void(const NStorageObjectAcks&)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NWriteStorageObjectsRequest params;
  params.objects = objects;
  send(
      BuildWriteStorageObjectsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::readStorageObjects(
    NSessionPtr session,
    const std::vector<NReadStorageObjectId>& objectIds,
    std::function<void(const NStorageObjects&)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NReadStorageObjectsRequest params;
  params.objectIds = objectIds;
  send(BuildReadStorageObjectsRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::deleteStorageObjects(
    NSessionPtr session,
    const std::vector<NDeleteStorageObjectId>& objectIds,
    std::function<void()> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NDeleteStorageObjectsRequest params;
  params.objectIds = objectIds;
  send(
      BuildDeleteStorageObjectsRequest(params), RestAuth::Session, session, successCallback, errorCallback,
      retryConfig);
}

// --- rpc -----------------------------------------------------------------------------------

void RestClient::rpc(
    NSessionPtr session,
    const std::string& id,
    const std::optional<std::string>& payload,
    std::function<void(const NRpc&)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NRpc params;
  params.id = id;
  params.payload = payload.value_or("");
  send(BuildRpcFuncRequest(params), RestAuth::Session, session, successCallback, errorCallback, retryConfig);
}

void RestClient::rpc(
    const std::string& http_key,
    const std::string& id,
    const std::optional<std::string>& payload,
    std::function<void(const NRpc&)> successCallback,
    ErrorCallback errorCallback,
    const NRetryConfig& retryConfig) {
  NRpc params;
  params.id = id;
  params.payload = payload.value_or("");
  params.httpKey = http_key;
  send(BuildRpcFuncRequest(params), RestAuth::None, nullptr, successCallback, errorCallback, retryConfig);
}

} // namespace Nakama
