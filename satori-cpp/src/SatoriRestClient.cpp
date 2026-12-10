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

#include "SatoriRestClient.h"

#include "DefaultSession.h"
#include "STypes.json.gen.h"
#include "StrUtil.h"
#include "grpc_status_code_enum.h"
#include "nakama-cpp/NUtils.h"
#include "nakama-cpp/NakamaVersion.h"
#include "nakama-cpp/satori/SLowLevelApi.gen.h"

#include <rapidjson/document.h>

#include <algorithm>
#include <string>
#include <type_traits>
#include <utility>

namespace Satori {

namespace {

Nakama::NHttpReqMethod toMethod(const std::string& verb) {
  if (verb == "GET")
    return Nakama::NHttpReqMethod::GET;
  if (verb == "PUT")
    return Nakama::NHttpReqMethod::PUT;
  if (verb == "DELETE")
    return Nakama::NHttpReqMethod::DEL;
  return Nakama::NHttpReqMethod::POST;
}

// Generated URLs carry an already-encoded query string; transports expect the
// path and (encoded) query args separately.
void splitUrl(const std::string& url, Nakama::NHttpRequest& req) {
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
  return statusCode == Nakama::InternalStatusCodes::CONNECTION_ERROR || (statusCode >= 500 && statusCode < 600);
}

Nakama::NError toError(const Nakama::NHttpResponse& response) {
  std::string errMessage;
  Nakama::ErrorCode code = Nakama::ErrorCode::Unknown;

  if (response.statusCode == Nakama::InternalStatusCodes::CONNECTION_ERROR) {
    code = Nakama::ErrorCode::ConnectionError;
    errMessage.append("message: ").append(response.errorMessage);
  } else if (response.statusCode == Nakama::InternalStatusCodes::CANCELLED_BY_USER) {
    code = Nakama::ErrorCode::CancelledByUser;
    errMessage.append("message: ").append(response.errorMessage);
  } else if (response.statusCode == Nakama::InternalStatusCodes::INTERNAL_TRANSPORT_ERROR) {
    code = Nakama::ErrorCode::InternalError;
    errMessage.append("message: ").append(response.errorMessage);
  } else if (!response.body.empty() && response.body[0] == '{') {
    rapidjson::Document document;
    if (document.Parse(response.body).HasParseError()) {
      errMessage = "Parse JSON failed: " + response.body;
      code = Nakama::ErrorCode::InternalError;
    } else {
      if (document.HasMember("message") && document["message"].IsString()) {
        errMessage.append("message: ").append(document["message"].GetString());
      }

      if (document.HasMember("code") && document["code"].IsNumber()) {
        int serverErrCode = document["code"].GetInt();

        switch (serverErrCode) {
          case grpc::StatusCode::UNAVAILABLE:
            code = Nakama::ErrorCode::ConnectionError;
            break;
          case grpc::StatusCode::INTERNAL:
            code = Nakama::ErrorCode::InternalError;
            break;
          case grpc::StatusCode::NOT_FOUND:
            code = Nakama::ErrorCode::NotFound;
            break;
          case grpc::StatusCode::ALREADY_EXISTS:
            code = Nakama::ErrorCode::AlreadyExists;
            break;
          case grpc::StatusCode::INVALID_ARGUMENT:
            code = Nakama::ErrorCode::InvalidArgument;
            break;
          case grpc::StatusCode::UNAUTHENTICATED:
            code = Nakama::ErrorCode::Unauthenticated;
            break;
          case grpc::StatusCode::PERMISSION_DENIED:
            code = Nakama::ErrorCode::PermissionDenied;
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

  return Nakama::NError(std::move(errMessage), code);
}

template <class Map> std::map<std::string, std::string> toMap(const Map& values) {
  return std::map<std::string, std::string>(values.begin(), values.end());
}

} // namespace

SatoriRestClient::SatoriRestClient(const Nakama::NClientParameters& parameters, Nakama::NHttpTransportPtr httpClient)
    : _httpClient(std::move(httpClient)) {
  NLOG(Nakama::NLogLevel::Info, "Created Satori Client. NakamaSdkVersion: %s", Nakama::getNakamaSdkVersion());

  _host = parameters.host;
  _ssl = parameters.ssl;
  _platformParams = parameters.platformParams;
  _port = parameters.port;
  std::string baseUrl;

  if (_port == Nakama::DEFAULT_PORT) {
    _port = parameters.ssl ? 443 : 7450;
    NLOG(Nakama::NLogLevel::Info, "using default port %d", _port);
  }

  _ssl ? baseUrl.append("https") : baseUrl.append("http");
  baseUrl.append("://").append(parameters.host).append(":").append(std::to_string(_port));

  _httpClient->setBaseUri(baseUrl);

  _basicAuthMetadata = "Basic " + Nakama::base64Encode(parameters.serverKey + ":");
}

SatoriRestClient::~SatoriRestClient() {
  _httpClient->cancelAllRequests();

  if (!_pendingRetries.empty()) {
    NLOG(Nakama::NLogLevel::Warn, "Dropping %u request(s) waiting for a retry.", (unsigned)_pendingRetries.size());
    _pendingRetries.clear();
  }
}

void SatoriRestClient::disconnect() {
  _httpClient->cancelAllRequests();

  // Requests waiting for a retry are cancelled too.
  auto pending = std::move(_pendingRetries);
  _pendingRetries.clear();
  for (auto& retry : pending) {
    fail(retry.request, Nakama::NError("Request cancelled.", Nakama::ErrorCode::CancelledByUser));
  }
}

void SatoriRestClient::tick() {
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
void SatoriRestClient::send(
    SApiRequest api,
    RestAuth auth,
    SSessionPtr session,
    std::string apiKey,
    std::function<void(T)> callback,
    Nakama::ErrorCallback onError,
    const SRetryConfig& retryConfig) {
  using Value = std::decay_t<T>;
  auto onSuccess = [callback](const std::string& body) {
    Value value;
    try {
      if constexpr (std::is_same_v<Value, SSessionPtr>) {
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
  sendInternal(
      std::move(api), auth, std::move(session), std::move(apiKey), std::move(onSuccess), std::move(onError),
      retryConfig);
}

void SatoriRestClient::send(
    SApiRequest api,
    RestAuth auth,
    SSessionPtr session,
    std::string apiKey,
    std::function<void()> callback,
    Nakama::ErrorCallback onError,
    const SRetryConfig& retryConfig) {
  auto onSuccess = [callback](const std::string&) {
    if (callback)
      callback();
    return true;
  };
  sendInternal(
      std::move(api), auth, std::move(session), std::move(apiKey), std::move(onSuccess), std::move(onError),
      retryConfig);
}

void SatoriRestClient::sendInternal(
    SApiRequest api,
    RestAuth auth,
    SSessionPtr session,
    std::string apiKey,
    std::function<bool(const std::string&)> onSuccess,
    Nakama::ErrorCallback onError,
    const SRetryConfig& retryConfig) {
  auto request = std::make_shared<RestRequest>();
  request->config = retryConfig;
  request->api = std::move(api);
  request->auth = auth;
  request->session = std::move(session);
  request->apiKey = std::move(apiKey);
  request->onSuccess = std::move(onSuccess);
  request->onError = std::move(onError);
  request->deadline = std::chrono::steady_clock::now() + SRetryConfig::MAX_TOTAL_RETRY_TIME;

  if (auth == RestAuth::Session && !request->session) {
    fail(request, Nakama::NError("Session is required.", Nakama::ErrorCode::InvalidArgument));
    return;
  }

  dispatch(request);
}

void SatoriRestClient::dispatch(const RestRequestPtr& request) {
  const SSessionPtr& session = request->session;
  bool needsRefresh = false;
  if (request->auth == RestAuth::Session && !session->getRefreshToken().empty()) {
    STimestamp issuedAt = Nakama::getJwtIssuedAtMs(session->getAuthToken());
    if (issuedAt == 0)
      issuedAt = session->getCreateTime();
    const int64_t lifetimeMs = static_cast<int64_t>(session->getExpireTime()) - static_cast<int64_t>(issuedAt);
    const int64_t bufferMs =
        std::clamp<int64_t>(lifetimeMs / 2, 0, std::chrono::milliseconds(SRetryConfig::SESSION_REFRESH_BUFFER).count());
    needsRefresh = session->isExpired(Nakama::getUnixTimestampMs() + bufferMs);
  }

  if (!needsRefresh) {
    sendHttp(request);
    return;
  }

  if (session->isRefreshExpired()) {
    fail(request, Nakama::NError("Refresh token has expired.", Nakama::ErrorCode::Unauthenticated));
    return;
  }

  // Refresh first (basic auth, retried like any request), then send the original
  // request with the new session. The caller's session object is left unchanged;
  // the new one is reported through onSessionRefreshed.
  SAuthenticateRefreshRequest params;
  params.refreshToken = session->getRefreshToken();

  auto refresh = std::make_shared<RestRequest>();
  refresh->api = BuildAuthenticateRefreshRequest(params);
  refresh->auth = RestAuth::Basic;
  refresh->deadline = request->deadline;
  refresh->config = request->config;
  refresh->onSuccess = [this, request](const std::string& body) {
    SSessionPtr refreshed = DefaultSession::fromJson(body);
    if (!refreshed)
      return false;
    request->session = refreshed;
    if (request->config.onSessionRefreshed)
      request->config.onSessionRefreshed(refreshed);
    sendHttp(request);
    return true;
  };
  refresh->onError = [this, request](const Nakama::NError& error) {
    fail(request, Nakama::NError("Session refresh failed. " + error.message, error.code));
  };

  sendHttp(refresh);
}

void SatoriRestClient::sendHttp(const RestRequestPtr& request) {
  Nakama::NHttpRequest req;
  req.method = toMethod(request->api.verb);
  splitUrl(request->api.url, req);
  req.body = request->api.body;

  req.headers.emplace("Accept", "application/json");
  req.headers.emplace("Content-Type", "application/json");
  switch (request->auth) {
    case RestAuth::Basic:
      req.headers.emplace("Authorization", _basicAuthMetadata);
      break;
    case RestAuth::Session:
      req.headers.emplace("Authorization", "Bearer " + request->session->getAuthToken());
      break;
    case RestAuth::ApiKey:
      req.headers.emplace("Authorization", "Basic " + Nakama::base64Encode(request->apiKey + ":"));
      break;
    case RestAuth::None:
      break;
  }

  _httpClient->request(req, [this, request](Nakama::NHttpResponsePtr response) { onHttpResponse(request, response); });
}

void SatoriRestClient::onHttpResponse(const RestRequestPtr& request, const Nakama::NHttpResponsePtr& response) {
  if (response->statusCode == 200) {
    if (!request->onSuccess || request->onSuccess(response->body))
      return;
    fail(
        request,
        Nakama::NError(
            "Parse JSON failed for Satori. HTTP body: <<" + response->body + ">>", Nakama::ErrorCode::InternalError));
    return;
  }

  const auto now = std::chrono::steady_clock::now();
  if (isTransient(response->statusCode) && request->attempt < request->config.maxRetries) {
    // Exponential backoff with full jitter: wait a random time in [0, base * 2^attempt].
    const int64_t maxTotalMs = std::chrono::milliseconds(SRetryConfig::MAX_TOTAL_RETRY_TIME).count();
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

void SatoriRestClient::fail(const RestRequestPtr& request, const Nakama::NError& error) {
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

void SatoriRestClient::authenticate(
    const std::string& id,
    const std::unordered_map<std::string, std::string>& defaultProperties,
    const std::unordered_map<std::string, std::string>& customProperties,
    std::function<void(SSessionPtr)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  SAuthenticateRequest params;
  params.id = id;
  params.default_ = toMap(defaultProperties);
  params.custom = toMap(customProperties);
  send(BuildAuthenticateRequest(params), RestAuth::Basic, nullptr, "", successCallback, errorCallback, retryConfig);
}

void SatoriRestClient::authenticateRefresh(
    SSessionPtr session,
    std::function<void(SSessionPtr)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  if (!session) {
    auto request = std::make_shared<RestRequest>();
    request->onError = errorCallback;
    fail(request, Nakama::NError("Session is required.", Nakama::ErrorCode::InvalidArgument));
    return;
  }

  SAuthenticateRefreshRequest params;
  params.refreshToken = session->getRefreshToken();
  send(
      BuildAuthenticateRefreshRequest(params), RestAuth::Basic, nullptr, "", successCallback, errorCallback,
      retryConfig);
}

void SatoriRestClient::authenticateLogout(
    SSessionPtr session,
    std::function<void()> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  SAuthenticateLogoutRequest params;
  if (session) {
    params.token = session->getAuthToken();
    params.refreshToken = session->getRefreshToken();
  }
  send(
      BuildAuthenticateLogoutRequest(params), RestAuth::Session, session, "", successCallback, errorCallback,
      retryConfig);
}

void SatoriRestClient::deleteIdentity(
    SSessionPtr session,
    std::function<void()> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  send(BuildDeleteIdentityRequest(), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

// --- events --------------------------------------------------------------------------------

void SatoriRestClient::postEvent(
    SSessionPtr session,
    const std::vector<SEvent>& events,
    std::function<void()> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  SEventRequest params;
  params.events = events;
  send(BuildEventRequest(params), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

void SatoriRestClient::serverEvent(
    const std::vector<SEvent>& events,
    std::function<void()> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  SEventRequest params;
  params.events = events;
  send(BuildServerEventRequest(params), RestAuth::Basic, nullptr, "", successCallback, errorCallback, retryConfig);
}

// --- experiments, flags, live events -------------------------------------------------------

void SatoriRestClient::getExperiments(
    SSessionPtr session,
    const SGetExperimentsRequest& request,
    std::function<void(SExperimentList)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  send(
      BuildGetExperimentsRequest(request), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

void SatoriRestClient::getFlags(
    const std::string& apiKey,
    const SGetFlagsRequest& request,
    std::function<void(SFlagList)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  send(BuildGetFlagsRequest(request), RestAuth::ApiKey, nullptr, apiKey, successCallback, errorCallback, retryConfig);
}

void SatoriRestClient::getFlags(
    SSessionPtr session,
    const SGetFlagsRequest& request,
    std::function<void(SFlagList)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  send(BuildGetFlagsRequest(request), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

void SatoriRestClient::getFlagOverrides(
    const std::string& apiKey,
    const SGetFlagsRequest& request,
    std::function<void(SFlagOverrideList)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  send(
      BuildGetFlagOverridesRequest(request), RestAuth::ApiKey, nullptr, apiKey, successCallback, errorCallback,
      retryConfig);
}

void SatoriRestClient::getFlagOverrides(
    SSessionPtr session,
    const SGetFlagsRequest& request,
    std::function<void(SFlagOverrideList)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  send(
      BuildGetFlagOverridesRequest(request), RestAuth::Session, session, "", successCallback, errorCallback,
      retryConfig);
}

void SatoriRestClient::getLiveEvents(
    SSessionPtr session,
    const SGetLiveEventsRequest& request,
    std::function<void(SLiveEventList)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  send(BuildGetLiveEventsRequest(request), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

void SatoriRestClient::joinLiveEvent(
    SSessionPtr session,
    const std::string& id,
    std::function<void()> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  SJoinLiveEventRequest params;
  params.id = id;
  send(BuildJoinLiveEventRequest(params), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

// --- identity & properties -----------------------------------------------------------------

void SatoriRestClient::identify(
    SSessionPtr session,
    const std::string& id,
    const std::unordered_map<std::string, std::string>& defaultProperties,
    const std::unordered_map<std::string, std::string>& customProperties,
    std::function<void(SSessionPtr)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  SIdentifyRequest params;
  params.id = id;
  params.default_ = toMap(defaultProperties);
  params.custom = toMap(customProperties);
  send(BuildIdentifyRequest(params), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

void SatoriRestClient::listIdentityProperties(
    SSessionPtr session,
    std::function<void(SProperties)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  send(BuildListPropertiesRequest(), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

void SatoriRestClient::updateProperties(
    SSessionPtr session,
    const std::unordered_map<std::string, std::string>& defaultProperties,
    const std::unordered_map<std::string, std::string>& customProperties,
    const bool recompute,
    std::function<void()> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  SUpdatePropertiesRequest params;
  params.default_ = toMap(defaultProperties);
  params.custom = toMap(customProperties);
  params.recompute = recompute;
  send(
      BuildUpdatePropertiesRequest(params), RestAuth::Session, session, "", successCallback, errorCallback,
      retryConfig);
}

// --- messages ------------------------------------------------------------------------------

void SatoriRestClient::getMessages(
    SSessionPtr session,
    int32_t limit,
    bool forward,
    const std::string& cursor,
    std::function<void(SGetMessageListResponse)> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  SGetMessageListRequest params;
  params.limit = limit;
  params.forward = forward;
  params.cursor = cursor;
  send(BuildGetMessageListRequest(params), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

void SatoriRestClient::updateMessage(
    SSessionPtr session,
    const std::string& messageId,
    const int64_t readTime,
    const int64_t consumeTime,
    std::function<void()> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  SUpdateMessageRequest params;
  params.id = messageId;
  params.readTime = readTime;
  params.consumeTime = consumeTime;
  send(BuildUpdateMessageRequest(params), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

void SatoriRestClient::deleteMessage(
    SSessionPtr session,
    const std::string& messageId,
    std::function<void()> successCallback,
    Nakama::ErrorCallback errorCallback,
    const SRetryConfig& retryConfig) {
  SDeleteMessageRequest params;
  params.id = messageId;
  send(BuildDeleteMessageRequest(params), RestAuth::Session, session, "", successCallback, errorCallback, retryConfig);
}

} // namespace Satori
