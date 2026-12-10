/*
 * Copyright 2024 The Nakama Authors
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
#include <future>
#include <memory>

#include "SExport.h"
#include "SSessionInterface.h"
#include "STypes.gen.h"
#include "nakama-cpp/NClientInterface.h"

namespace Satori {

struct SRetryConfig {
  /**
   * No retry is made after this time after the request was first sent.
   */
  static constexpr std::chrono::seconds MAX_TOTAL_RETRY_TIME{60};

  /**
   * A session is refreshed before a request when it expires within this time, or within half of its lifetime
   * if that is shorter.
   */
  static constexpr std::chrono::seconds SESSION_REFRESH_BUFFER{300};

  /**
   * Maximum number of retries after a transient error (connection error or HTTP 5xx).
   * Regardless of this value, we stop retrying after MAX_TOTAL_RETRY_TIME.
   */
  int32_t maxRetries = 4;

  /**
   * Base delay in milliseconds. Retry n waits a random time in [0, baseDelayMs * 2^n]
   * (exponential backoff with full jitter).
   */
  int32_t baseDelayMs = 500;

  /**
   * Called with the new session after an automatic refresh. A session is refreshed before a request when it
   * is about to expire (see `SESSION_REFRESH_BUFFER`).
   * The session passed to the request is not modified; Store the new one to use it for subsequent requests.
   */
  std::function<void(SSessionPtr)> onSessionRefreshed;
};

/**
 * A client interface to interact with Satori server.
 *
 * Every method has a callback variant and an Async variant returning a std::future. Callbacks and futures are only
 * completed from tick(), which must be called periodically (recommended every 50ms).
 */
class SATORI_API SClientInterface {
public:
  virtual ~SClientInterface();

  /**
   * Cancel all pending requests.
   */
  virtual void disconnect() = 0;

  /**
   * Pump the request queue and fire callbacks in the calling thread.
   */
  virtual void tick() = 0;

  /**
   * Authenticate against the server.
   *
   * @param id An identity ID, unique per user.
   * @param defaultProperties Default properties to set on the identity.
   * @param customProperties Custom properties to set on the identity.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void authenticate(
      const std::string& id,
      const std::unordered_map<std::string, std::string>& defaultProperties = {},
      const std::unordered_map<std::string, std::string>& customProperties = {},
      std::function<void(SSessionPtr)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Authenticate against the server.
   *
   * @param id An identity ID, unique per user.
   * @param defaultProperties Default properties to set on the identity.
   * @param customProperties Custom properties to set on the identity.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SSessionPtr> authenticateAsync(
      const std::string& id,
      const std::unordered_map<std::string, std::string>& defaultProperties = {},
      const std::unordered_map<std::string, std::string>& customProperties = {},
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Refresh a session using its refresh token.
   *
   * @param session The session to refresh. It is not modified; the new session is returned.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void authenticateRefresh(
      SSessionPtr session,
      std::function<void(SSessionPtr)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Refresh a session using its refresh token.
   *
   * @param session The session to refresh. It is not modified; the new session is returned.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SSessionPtr>
  authenticateRefreshAsync(SSessionPtr session, const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Log out a session and invalidate its auth and refresh tokens.
   *
   * @param session The session to log out.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void authenticateLogout(
      SSessionPtr session,
      std::function<void()> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Log out a session and invalidate its auth and refresh tokens.
   *
   * @param session The session to log out.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<void> authenticateLogoutAsync(SSessionPtr session, const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Delete the caller's identity and associated data.
   *
   * @param session The session of the identity to delete.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void deleteIdentity(
      SSessionPtr session,
      std::function<void()> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Delete the caller's identity and associated data.
   *
   * @param session The session of the identity to delete.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<void> deleteIdentityAsync(SSessionPtr session, const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Publish events for this session.
   *
   * @param session The session of the identity.
   * @param events The events to publish.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void postEvent(
      SSessionPtr session,
      const std::vector<SEvent>& events,
      std::function<void()> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Publish events for this session.
   *
   * @param session The session of the identity.
   * @param events The events to publish.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<void>
  postEventAsync(SSessionPtr session, const std::vector<SEvent>& events, const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Publish server events for multiple distinct identities.
   *
   * @param events The events to publish. Each event names its identity in identityId.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void serverEvent(
      const std::vector<SEvent>& events,
      std::function<void()> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Publish server events for multiple distinct identities.
   *
   * @param events The events to publish. Each event names its identity in identityId.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<void>
  serverEventAsync(const std::vector<SEvent>& events, const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Get or list all available experiments for this identity.
   *
   * @param session The session of the identity.
   * @param request Experiment names and labels to filter by. Empty lists return all experiments.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void getExperiments(
      SSessionPtr session,
      const SGetExperimentsRequest& request = SGetExperimentsRequest(),
      std::function<void(SExperimentList)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Get or list all available experiments for this identity.
   *
   * @param session The session of the identity.
   * @param request Experiment names and labels to filter by. Empty lists return all experiments.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SExperimentList> getExperimentsAsync(
      SSessionPtr session,
      const SGetExperimentsRequest& request = SGetExperimentsRequest(),
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List all available flags, without an identity.
   *
   * @param apiKey An API key used to authorize the request instead of a session.
   * @param request Flag names and labels to filter by. Empty lists return all flags.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void getFlags(
      const std::string& apiKey,
      const SGetFlagsRequest& request = SGetFlagsRequest(),
      std::function<void(SFlagList)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List all available flags, without an identity.
   *
   * @param apiKey An API key used to authorize the request instead of a session.
   * @param request Flag names and labels to filter by. Empty lists return all flags.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SFlagList> getFlagsAsync(
      const std::string& apiKey,
      const SGetFlagsRequest& request = SGetFlagsRequest(),
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List all available flags for this identity.
   *
   * @param session The session of the identity.
   * @param request Flag names and labels to filter by. Empty lists return all flags.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void getFlags(
      SSessionPtr session,
      const SGetFlagsRequest& request = SGetFlagsRequest(),
      std::function<void(SFlagList)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List all available flags for this identity.
   *
   * @param session The session of the identity.
   * @param request Flag names and labels to filter by. Empty lists return all flags.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SFlagList> getFlagsAsync(
      SSessionPtr session,
      const SGetFlagsRequest& request = SGetFlagsRequest(),
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List all available flags and their value overrides, without an identity.
   *
   * @param apiKey An API key used to authorize the request instead of a session.
   * @param request Flag names and labels to filter by. Empty lists return all flags.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void getFlagOverrides(
      const std::string& apiKey,
      const SGetFlagsRequest& request = SGetFlagsRequest(),
      std::function<void(SFlagOverrideList)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List all available flags and their value overrides, without an identity.
   *
   * @param apiKey An API key used to authorize the request instead of a session.
   * @param request Flag names and labels to filter by. Empty lists return all flags.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SFlagOverrideList> getFlagOverridesAsync(
      const std::string& apiKey,
      const SGetFlagsRequest& request = SGetFlagsRequest(),
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List all available flags and their value overrides for this identity.
   *
   * @param session The session of the identity.
   * @param request Flag names and labels to filter by. Empty lists return all flags.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void getFlagOverrides(
      SSessionPtr session,
      const SGetFlagsRequest& request = SGetFlagsRequest(),
      std::function<void(SFlagOverrideList)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List all available flags and their value overrides for this identity.
   *
   * @param session The session of the identity.
   * @param request Flag names and labels to filter by. Empty lists return all flags.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SFlagOverrideList> getFlagOverridesAsync(
      SSessionPtr session,
      const SGetFlagsRequest& request = SGetFlagsRequest(),
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List available live events.
   *
   * @param session The session of the identity.
   * @param request Live event names, labels, time range and run counts to filter by.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void getLiveEvents(
      SSessionPtr session,
      const SGetLiveEventsRequest& request = SGetLiveEventsRequest(),
      std::function<void(SLiveEventList)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List available live events.
   *
   * @param session The session of the identity.
   * @param request Live event names, labels, time range and run counts to filter by.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SLiveEventList> getLiveEventsAsync(
      SSessionPtr session,
      const SGetLiveEventsRequest& request = SGetLiveEventsRequest(),
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Join an 'explicit join' live event.
   *
   * @param session The session of the identity.
   * @param id The live event ID.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void joinLiveEvent(
      SSessionPtr session,
      const std::string& id,
      std::function<void()> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Join an 'explicit join' live event.
   *
   * @param session The session of the identity.
   * @param id The live event ID.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<void>
  joinLiveEventAsync(SSessionPtr session, const std::string& id, const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Enrich or replace the current session with a new identity ID.
   *
   * @param session The current session. It is not modified; the new session is returned.
   * @param id The new identity ID.
   * @param defaultProperties Default properties to set on the identity.
   * @param customProperties Custom properties to set on the identity.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void identify(
      SSessionPtr session,
      const std::string& id,
      const std::unordered_map<std::string, std::string>& defaultProperties = {},
      const std::unordered_map<std::string, std::string>& customProperties = {},
      std::function<void(SSessionPtr)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Enrich or replace the current session with a new identity ID.
   *
   * @param session The current session. It is not modified; the new session is returned.
   * @param id The new identity ID.
   * @param defaultProperties Default properties to set on the identity.
   * @param customProperties Custom properties to set on the identity.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SSessionPtr> identifyAsync(
      SSessionPtr session,
      const std::string& id,
      const std::unordered_map<std::string, std::string>& defaultProperties = {},
      const std::unordered_map<std::string, std::string>& customProperties = {},
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List the default, computed and custom properties of this identity.
   *
   * @param session The session of the identity.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void listIdentityProperties(
      SSessionPtr session,
      std::function<void(SProperties)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * List the default, computed and custom properties of this identity.
   *
   * @param session The session of the identity.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SProperties>
  listIdentityPropertiesAsync(SSessionPtr session, const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Update the properties of this identity.
   *
   * @param session The session of the identity.
   * @param defaultProperties Default properties to update.
   * @param customProperties Custom properties to update.
   * @param recompute True to recompute the identity's audience memberships immediately.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void updateProperties(
      SSessionPtr session,
      const std::unordered_map<std::string, std::string>& defaultProperties = {},
      const std::unordered_map<std::string, std::string>& customProperties = {},
      const bool recompute = false,
      std::function<void()> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Update the properties of this identity.
   *
   * @param session The session of the identity.
   * @param defaultProperties Default properties to update.
   * @param customProperties Custom properties to update.
   * @param recompute True to recompute the identity's audience memberships immediately.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<void> updatePropertiesAsync(
      SSessionPtr session,
      const std::unordered_map<std::string, std::string>& defaultProperties = {},
      const std::unordered_map<std::string, std::string>& customProperties = {},
      const bool recompute = false,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Get the list of messages for this identity.
   *
   * @param session The session of the identity.
   * @param limit The maximum number of messages to return.
   * @param forward True to list from oldest to newest, false for newest to oldest.
   * @param cursor A cursor from a previous response to get the next page, or empty for the first page.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void getMessages(
      SSessionPtr session,
      int32_t limit,
      bool forward,
      const std::string& cursor,
      std::function<void(SGetMessageListResponse)> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Get the list of messages for this identity.
   *
   * @param session The session of the identity.
   * @param limit The maximum number of messages to return.
   * @param forward True to list from oldest to newest, false for newest to oldest.
   * @param cursor A cursor from a previous response to get the next page, or empty for the first page.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<SGetMessageListResponse> getMessagesAsync(
      SSessionPtr session,
      int32_t limit,
      bool forward,
      const std::string& cursor,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Update the read and consume times of a message.
   *
   * @param session The session of the identity.
   * @param messageId The ID of the message.
   * @param readTime The time the message was read, in Unix seconds.
   * @param consumeTime The time the message was consumed, in Unix seconds.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void updateMessage(
      SSessionPtr session,
      const std::string& messageId,
      const int64_t readTime,
      const int64_t consumeTime,
      std::function<void()> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Update the read and consume times of a message.
   *
   * @param session The session of the identity.
   * @param messageId The ID of the message.
   * @param readTime The time the message was read, in Unix seconds.
   * @param consumeTime The time the message was consumed, in Unix seconds.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<void> updateMessageAsync(
      SSessionPtr session,
      const std::string& messageId,
      const int64_t readTime,
      const int64_t consumeTime,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Delete a message for this identity.
   *
   * @param session The session of the identity.
   * @param messageId The ID of the message.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual void deleteMessage(
      SSessionPtr session,
      const std::string& messageId,
      std::function<void()> successCallback = nullptr,
      Nakama::ErrorCallback errorCallback = nullptr,
      const SRetryConfig& retryConfig = {}) = 0;

  /**
   * Delete a message for this identity.
   *
   * @param session The session of the identity.
   * @param messageId The ID of the message.
   * @param retryConfig Retry and session auto-refresh behaviour for this request.
   */
  virtual std::future<void>
  deleteMessageAsync(SSessionPtr session, const std::string& messageId, const SRetryConfig& retryConfig = {}) = 0;
};

using SClientPtr = std::shared_ptr<SClientInterface>;

} // namespace Satori
