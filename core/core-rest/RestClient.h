/*
 * Copyright 2022 The Nakama Authors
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

#include "../common/BaseClient.h"
#include <chrono>
#include <functional>
#include <memory>
#include <optional>
#include <random>
#include <string>
#include <vector>

namespace Nakama {

/**
 * REST client (HTTP/1.1) to interact with Nakama server.
 * Don't use it directly, use `createRestClient` instead.
 */
class RestClient : public BaseClient {
public:
  explicit RestClient(const NClientParameters& parameters, NHttpTransportPtr httpClient);
  ~RestClient();

  void disconnect() override;

  void tick() override;

  void authenticateDevice(
      const std::string& id,
      const std::optional<std::string>& username,
      const std::optional<bool>& create,
      const NStringMap& vars,
      std::function<void(NSessionPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void authenticateEmail(
      const std::string& email,
      const std::string& password,
      const std::string& username,
      bool create,
      const NStringMap& vars,
      std::function<void(NSessionPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void authenticateFacebook(
      const std::string& accessToken,
      const std::string& username,
      bool create,
      bool importFriends,
      const NStringMap& vars,
      std::function<void(NSessionPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void authenticateGoogle(
      const std::string& accessToken,
      const std::string& username,
      bool create,
      const NStringMap& vars,
      std::function<void(NSessionPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void authenticateGameCenter(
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
      const NRetryConfig& retryConfig = {}) override;

  void authenticateApple(
      const std::string& token,
      const std::string& username,
      bool create,
      const NStringMap& vars,
      std::function<void(NSessionPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void authenticateCustom(
      const std::string& id,
      const std::string& username,
      bool create,
      const NStringMap& vars,
      std::function<void(NSessionPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void authenticateSteam(
      const std::string& token,
      const std::string& username,
      bool create,
      const NStringMap& vars,
      std::function<void(NSessionPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void authenticateRefresh(
      NSessionPtr session,
      const NStringMap& vars,
      std::function<void(NSessionPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void sessionLogout(
      NSessionPtr session,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void linkFacebook(
      NSessionPtr session,
      const std::string& accessToken,
      const std::optional<bool>& importFriends,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void linkEmail(
      NSessionPtr session,
      const std::string& email,
      const std::string& password,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void linkDevice(
      NSessionPtr session,
      const std::string& id,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void linkGoogle(
      NSessionPtr session,
      const std::string& accessToken,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void linkGameCenter(
      NSessionPtr session,
      const std::string& playerId,
      const std::string& bundleId,
      NTimestamp timestampSeconds,
      const std::string& salt,
      const std::string& signature,
      const std::string& publicKeyUrl,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void linkApple(
      NSessionPtr session,
      const std::string& token,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void linkSteam(
      NSessionPtr session,
      const std::string& token,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void linkCustom(
      NSessionPtr session,
      const std::string& id,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void unlinkFacebook(
      NSessionPtr session,
      const std::string& accessToken,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void unlinkEmail(
      NSessionPtr session,
      const std::string& email,
      const std::string& password,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void unlinkGoogle(
      NSessionPtr session,
      const std::string& accessToken,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void unlinkGameCenter(
      NSessionPtr session,
      const std::string& playerId,
      const std::string& bundleId,
      NTimestamp timestampSeconds,
      const std::string& salt,
      const std::string& signature,
      const std::string& publicKeyUrl,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void unlinkApple(
      NSessionPtr session,
      const std::string& token,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void unlinkSteam(
      NSessionPtr session,
      const std::string& token,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void unlinkDevice(
      NSessionPtr session,
      const std::string& id,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void unlinkCustom(
      NSessionPtr session,
      const std::string& id,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void importFacebookFriends(
      NSessionPtr session,
      const std::string& token,
      const std::optional<bool>& reset,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void getAccount(
      NSessionPtr session,
      std::function<void(const NAccount&)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void deleteAccount(
      NSessionPtr session,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void updateAccount(
      NSessionPtr session,
      const std::optional<std::string>& username,
      const std::optional<std::string>& displayName,
      const std::optional<std::string>& avatarUrl,
      const std::optional<std::string>& langTag,
      const std::optional<std::string>& location,
      const std::optional<std::string>& timezone,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void getUsers(
      NSessionPtr session,
      const std::vector<std::string>& ids,
      const std::vector<std::string>& usernames,
      const std::vector<std::string>& facebookIds,
      std::function<void(const NUsers&)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void addFriends(
      NSessionPtr session,
      const std::vector<std::string>& ids,
      const std::vector<std::string>& usernames,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void deleteFriends(
      NSessionPtr session,
      const std::vector<std::string>& ids,
      const std::vector<std::string>& usernames,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void blockFriends(
      NSessionPtr session,
      const std::vector<std::string>& ids,
      const std::vector<std::string>& usernames,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listFriends(
      NSessionPtr session,
      const std::optional<int32_t>& limit,
      const std::optional<NFriendState>& state,
      const std::string& cursor,
      std::function<void(NFriendListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void createGroup(
      NSessionPtr session,
      const std::string& name,
      const std::string& description,
      const std::string& avatarUrl,
      const std::string& langTag,
      bool open,
      const std::optional<int32_t>& maxCount,
      std::function<void(const NGroup&)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void deleteGroup(
      NSessionPtr session,
      const std::string& groupId,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void addGroupUsers(
      NSessionPtr session,
      const std::string& groupId,
      const std::vector<std::string>& ids,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listGroupUsers(
      NSessionPtr session,
      const std::string& groupId,
      const std::optional<int32_t>& limit,
      const std::optional<NGroupUserListGroupUserState>& state,
      const std::string& cursor,
      std::function<void(NGroupUserListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void kickGroupUsers(
      NSessionPtr session,
      const std::string& groupId,
      const std::vector<std::string>& ids,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void banGroupUsers(
      NSessionPtr session,
      const std::string& groupId,
      const std::vector<std::string>& ids,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void joinGroup(
      NSessionPtr session,
      const std::string& groupId,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void leaveGroup(
      NSessionPtr session,
      const std::string& groupId,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listGroups(
      NSessionPtr session,
      const std::string& name,
      int32_t limit,
      const std::string& cursor,
      std::function<void(NGroupListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listUserGroups(
      NSessionPtr session,
      const std::optional<int32_t>& limit,
      const std::optional<NUserGroupListUserGroupState>& state,
      const std::string& cursor,
      std::function<void(NUserGroupListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listUserGroups(
      NSessionPtr session,
      const std::string& userId,
      const std::optional<int32_t>& limit,
      const std::optional<NUserGroupListUserGroupState>& state,
      const std::string& cursor,
      std::function<void(NUserGroupListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void promoteGroupUsers(
      NSessionPtr session,
      const std::string& groupId,
      const std::vector<std::string>& ids,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void demoteGroupUsers(
      NSessionPtr session,
      const std::string& groupId,
      const std::vector<std::string>& ids,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void updateGroup(
      NSessionPtr session,
      const std::string& groupId,
      const std::optional<std::string>& name,
      const std::optional<std::string>& description,
      const std::optional<std::string>& avatarUrl,
      const std::optional<std::string>& langTag,
      const std::optional<bool>& open,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listLeaderboardRecords(
      NSessionPtr session,
      const std::string& leaderboardId,
      const std::vector<std::string>& ownerIds,
      const std::optional<int32_t>& limit,
      const std::optional<std::string>& cursor,
      std::function<void(NLeaderboardRecordListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listLeaderboardRecordsAroundOwner(
      NSessionPtr session,
      const std::string& leaderboardId,
      const std::string& ownerId,
      const std::optional<int32_t>& limit,
      std::function<void(NLeaderboardRecordListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void writeLeaderboardRecord(
      NSessionPtr session,
      const std::string& leaderboardId,
      std::int64_t score,
      const std::optional<std::int64_t>& subscore,
      const std::optional<std::string>& metadata,
      std::function<void(NLeaderboardRecord)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void writeTournamentRecord(
      NSessionPtr session,
      const std::string& tournamentId,
      std::int64_t score,
      const std::optional<std::int64_t>& subscore,
      const std::optional<std::string>& metadata,
      std::function<void(NLeaderboardRecord)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void deleteLeaderboardRecord(
      NSessionPtr session,
      const std::string& leaderboardId,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listMatches(
      NSessionPtr session,
      const std::optional<int32_t>& min_size,
      const std::optional<int32_t>& max_size,
      const std::optional<int32_t>& limit,
      const std::optional<std::string>& label,
      const std::optional<std::string>& query,
      const std::optional<bool>& authoritative,
      std::function<void(NMatchListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listNotifications(
      NSessionPtr session,
      const std::optional<int32_t>& limit,
      const std::optional<std::string>& cacheableCursor,
      std::function<void(NNotificationListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void deleteNotifications(
      NSessionPtr session,
      const std::vector<std::string>& notificationIds,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listChannelMessages(
      NSessionPtr session,
      const std::string& channelId,
      const std::optional<int32_t>& limit,
      const std::optional<std::string>& cursor,
      const std::optional<bool>& forward,
      std::function<void(NChannelMessageListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listTournaments(
      NSessionPtr session,
      const std::optional<uint32_t>& categoryStart,
      const std::optional<uint32_t>& categoryEnd,
      const std::optional<uint32_t>& startTime,
      const std::optional<uint32_t>& endTime,
      const std::optional<int32_t>& limit,
      const std::optional<std::string>& cursor,
      std::function<void(NTournamentListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listTournamentRecords(
      NSessionPtr session,
      const std::string& tournamentId,
      const std::optional<int32_t>& limit,
      const std::optional<std::string>& cursor,
      const std::vector<std::string>& ownerIds,
      std::function<void(NTournamentRecordListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listTournamentRecordsAroundOwner(
      NSessionPtr session,
      const std::string& tournamentId,
      const std::string& ownerId,
      const std::optional<int32_t>& limit,
      std::function<void(NTournamentRecordListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void joinTournament(
      NSessionPtr session,
      const std::string& tournamentId,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listStorageObjects(
      NSessionPtr session,
      const std::string& collection,
      const std::optional<int32_t>& limit,
      const std::optional<std::string>& cursor,
      std::function<void(NStorageObjectListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void listUsersStorageObjects(
      NSessionPtr session,
      const std::string& collection,
      const std::string& userId,
      const std::optional<int32_t>& limit,
      const std::optional<std::string>& cursor,
      std::function<void(NStorageObjectListPtr)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void writeStorageObjects(
      NSessionPtr session,
      const std::vector<NWriteStorageObject>& objects,
      std::function<void(const NStorageObjectAcks&)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void readStorageObjects(
      NSessionPtr session,
      const std::vector<NReadStorageObjectId>& objectIds,
      std::function<void(const NStorageObjects&)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void deleteStorageObjects(
      NSessionPtr session,
      const std::vector<NDeleteStorageObjectId>& objectIds,
      std::function<void()> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void
  rpc(NSessionPtr session,
      const std::string& id,
      const std::optional<std::string>& payload,
      std::function<void(const NRpc&)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

  void
  rpc(const std::string& http_key,
      const std::string& id,
      const std::optional<std::string>& payload,
      std::function<void(const NRpc&)> successCallback,
      ErrorCallback errorCallback,
      const NRetryConfig& retryConfig = {}) override;

private:
  enum class RestAuth { None, Basic, Session };

  // One logical request: survives retries and an automatic session refresh.
  struct RestRequest {
    NApiRequest api;
    RestAuth auth = RestAuth::None;
    NSessionPtr session;                               // copy refreshed in place of the caller's
    std::function<bool(const std::string&)> onSuccess; // returns false if the body could not be parsed
    ErrorCallback onError;
    NRetryConfig config;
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
      NApiRequest api,
      RestAuth auth,
      NSessionPtr session,
      std::function<void(T)> callback,
      ErrorCallback onError,
      const NRetryConfig& retryConfig);
  void send(
      NApiRequest api,
      RestAuth auth,
      NSessionPtr session,
      std::function<void()> callback,
      ErrorCallback onError,
      const NRetryConfig& retryConfig);
  void sendInternal(
      NApiRequest api,
      RestAuth auth,
      NSessionPtr session,
      std::function<bool(const std::string&)> onSuccess,
      ErrorCallback onError,
      const NRetryConfig& retryConfig);
  void dispatch(const RestRequestPtr& request);
  void sendHttp(const RestRequestPtr& request);
  void onHttpResponse(const RestRequestPtr& request, const NHttpResponsePtr& response);
  void fail(const RestRequestPtr& request, const NError& error);

private:
  NHttpTransportPtr _httpClient;
  std::vector<PendingRetry> _pendingRetries;
  std::mt19937 _random{std::random_device{}()};
};
} // namespace Nakama
