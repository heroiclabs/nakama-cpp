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

#pragma once

#include <chrono>
#include <functional>
#include <memory>
#include <random>
#include <string>
#include <vector>

#include "SatoriBaseClient.h"
#include "nakama-cpp/log/NLogger.h"

namespace Satori {
class SatoriRestClient : public SatoriBaseClient {
public:
  explicit SatoriRestClient(const Nakama::NClientParameters& parameters, Nakama::NHttpTransportPtr httpClient);
  ~SatoriRestClient() override;
  void disconnect() override;
  void tick() override;

  void authenticate(
      const std::string& id,
      const std::unordered_map<std::string, std::string>& defaultProperties,
      const std::unordered_map<std::string, std::string>& customProperties,
      std::function<void(SSessionPtr)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void authenticateRefresh(
      SSessionPtr session,
      std::function<void(SSessionPtr)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void authenticateLogout(
      SSessionPtr session,
      std::function<void()> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void deleteIdentity(
      SSessionPtr session,
      std::function<void()> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void postEvent(
      SSessionPtr session,
      const std::vector<SEvent>& events,
      std::function<void()> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void serverEvent(
      const std::vector<SEvent>& events,
      std::function<void()> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void getExperiments(
      SSessionPtr session,
      const SGetExperimentsRequest& request,
      std::function<void(SExperimentList)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void getFlags(
      const std::string& apiKey,
      const SGetFlagsRequest& request,
      std::function<void(SFlagList)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void getFlags(
      SSessionPtr session,
      const SGetFlagsRequest& request,
      std::function<void(SFlagList)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void getFlagOverrides(
      const std::string& apiKey,
      const SGetFlagsRequest& request,
      std::function<void(SFlagOverrideList)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void getFlagOverrides(
      SSessionPtr session,
      const SGetFlagsRequest& request,
      std::function<void(SFlagOverrideList)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void getLiveEvents(
      SSessionPtr session,
      const SGetLiveEventsRequest& request,
      std::function<void(SLiveEventList)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void joinLiveEvent(
      SSessionPtr session,
      const std::string& id,
      std::function<void()> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) override;

  void identify(
      SSessionPtr session,
      const std::string& id,
      const std::unordered_map<std::string, std::string>& defaultProperties,
      const std::unordered_map<std::string, std::string>& customProperties,
      std::function<void(SSessionPtr)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void listIdentityProperties(
      SSessionPtr session,
      std::function<void(SProperties)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void updateProperties(
      SSessionPtr session,
      const std::unordered_map<std::string, std::string>& defaultProperties,
      const std::unordered_map<std::string, std::string>& customProperties,
      const bool recompute,
      std::function<void()> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void getMessages(
      SSessionPtr session,
      int32_t limit,
      bool forward,
      const std::string& cursor,
      std::function<void(SGetMessageListResponse)> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void updateMessage(
      SSessionPtr session,
      const std::string& messageId,
      const int64_t readTime,
      const int64_t consumeTime,
      std::function<void()> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

  void deleteMessage(
      SSessionPtr session,
      const std::string& messageId,
      std::function<void()> successCallback,
      Nakama::ErrorCallback errorCallback,
      const SRetryConfig& retryConfig = {}) override;

private:
  enum class RestAuth { None, Basic, Session, ApiKey };

  // One logical request: survives retries and an automatic session refresh.
  struct RestRequest {
    SApiRequest api;
    RestAuth auth = RestAuth::None;
    SSessionPtr session;                               // replaced by the refreshed copy, never mutated
    std::string apiKey;                                // API key for RestAuth::ApiKey
    std::function<bool(const std::string&)> onSuccess; // returns false if the body could not be parsed
    Nakama::ErrorCallback onError;
    SRetryConfig config;
    int32_t attempt = 0;
    std::chrono::steady_clock::time_point deadline;
  };
  using RestRequestPtr = std::shared_ptr<RestRequest>;

  struct PendingRetry {
    std::chrono::steady_clock::time_point due;
    RestRequestPtr request;
  };

  template <class T>
  void send(
      SApiRequest api,
      RestAuth auth,
      SSessionPtr session,
      std::string apiKey,
      std::function<void(T)> callback,
      Nakama::ErrorCallback onError,
      const SRetryConfig& retryConfig);
  void send(
      SApiRequest api,
      RestAuth auth,
      SSessionPtr session,
      std::string apiKey,
      std::function<void()> callback,
      Nakama::ErrorCallback onError,
      const SRetryConfig& retryConfig);
  void sendInternal(
      SApiRequest api,
      RestAuth auth,
      SSessionPtr session,
      std::string apiKey,
      std::function<bool(const std::string&)> onSuccess,
      Nakama::ErrorCallback onError,
      const SRetryConfig& retryConfig);
  void dispatch(const RestRequestPtr& request);
  void sendHttp(const RestRequestPtr& request);
  void onHttpResponse(const RestRequestPtr& request, const Nakama::NHttpResponsePtr& response);
  void fail(const RestRequestPtr& request, const Nakama::NError& error);

private:
  Nakama::NHttpTransportPtr _httpClient;
  std::vector<PendingRetry> _pendingRetries;
  std::mt19937 _random{std::random_device{}()};
};
} // namespace Satori
