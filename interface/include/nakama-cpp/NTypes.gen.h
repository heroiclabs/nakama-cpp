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

/* This code is auto-generated. DO NOT EDIT. */

#pragma once

#include <cstdint>
#include <map>
#include <memory>
#include <optional>
#include <string>
#include <variant>
#include <vector>

#include <nakama-cpp/NExport.h>
#include <nakama-cpp/NTypes.h>

NAKAMA_NAMESPACE_BEGIN

/// A dynamically-typed JSON value (used for google.protobuf.Struct fields).
using NVariant = std::variant<std::string, bool, int32_t, double>;

NAKAMA_NAMESPACE_END

NAKAMA_NAMESPACE_BEGIN



/// The friendship status.
enum class NFriendState : int32_t {
    FRIEND = 0, ///< The user is a friend of the current user.
    INVITE_SENT = 1, ///< The current user has sent an invite to the user.
    INVITE_RECEIVED = 2, ///< The current user has received an invite from this user.
    BLOCKED = 3, ///< The current user has blocked this user.
};

/// The group role status.
enum class NGroupUserListGroupUserState : int32_t {
    SUPERADMIN = 0, ///< The user is a superadmin with full control of the group.
    ADMIN = 1, ///< The user is an admin with additional privileges.
    MEMBER = 2, ///< The user is a regular member.
    JOIN_REQUEST = 3, ///< The user has requested to join the group
};

/// The group role status.
enum class NUserGroupListUserGroupState : int32_t {
    SUPERADMIN = 0, ///< The user is a superadmin with full control of the group.
    ADMIN = 1, ///< The user is an admin with additional privileges.
    MEMBER = 2, ///< The user is a regular member.
    JOIN_REQUEST = 3, ///< The user has requested to join the group
};

/// Validation Provider,
enum class NStoreProvider : int32_t {
    APPLE_APP_STORE = 0, ///< Apple App Store
    GOOGLE_PLAY_STORE = 1, ///< Google Play Store
    HUAWEI_APP_GALLERY = 2, ///< Huawei App Gallery
    FACEBOOK_INSTANT_STORE = 3, ///< Facebook Instant Store
    SAMSUNG_GALAXY_STORE = 4, ///< Samsung Galaxy Store
};

/// Environment where a purchase/subscription took place,
enum class NStoreEnvironment : int32_t {
    UNKNOWN = 0, ///< Unknown environment.
    SANDBOX = 1, ///< Sandbox/test environment.
    PRODUCTION = 2, ///< Production environment.
};

/// Operator that can be used to override the one set in the leaderboard.
enum class NOperator : int32_t {
    NO_OVERRIDE = 0, ///< Do not override the leaderboard operator.
    BEST = 1, ///< Override the leaderboard operator with BEST.
    SET = 2, ///< Override the leaderboard operator with SET.
    INCREMENT = 3, ///< Override the leaderboard operator with INCREMENT.
    DECREMENT = 4, ///< Override the leaderboard operator with DECREMENT.
};





/// A user in the server.
struct NUser {
  /// The id of the user's account.
  std::string id;
  /// The username of the user's account.
  std::string username;
  /// The display name of the user.
  std::string displayName;
  /// A URL for an avatar image.
  std::string avatarUrl;
  /// The language expected to be a tag which follows the BCP-47 spec.
  std::string langTag;
  /// The location set by the user.
  std::string location;
  /// The timezone set by the user.
  std::string timezone;
  /// Additional information stored as a JSON object.
  std::string metadata;
  /// The Facebook id in the user's account.
  std::string facebookId;
  /// The Google id in the user's account.
  std::string googleId;
  /// The Apple Game Center in of the user's account.
  std::string gamecenterId;
  /// The Steam id in the user's account.
  std::string steamId;
  /// Indicates whether the user is currently online.
  bool online = false;
  /// Number of related edges to this user.
  int32_t edgeCount = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the user was created.
  NTimestamp createTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the user was last updated.
  NTimestamp updateTime = 0;
  /// The Facebook Instant Game ID in the user's account.
  std::string facebookInstantGameId;
  /// The Apple Sign In ID in the user's account.
  std::string appleId;

};
using NUserPtr = std::shared_ptr<NUser>;

/// Send a device to the server. Used with authenticate/link/unlink and user.
struct NAccountDevice {
  /// A device identifier. Should be obtained by a platform-specific device API.
  std::string id;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountDevicePtr = std::shared_ptr<NAccountDevice>;

/// A provider identity linked to a user's account.
struct NAccountProviderIdentity {
  /// The name the provider was registered under during runtime initialization.
  std::string provider;
  /// The user's ID with that provider.
  std::string providerUserId;

};
using NAccountProviderIdentityPtr = std::shared_ptr<NAccountProviderIdentity>;

/// A user with additional account details. Always the current user.
struct NAccount {
  /// The user object.
  NUser user;
  /// The user's wallet data.
  std::string wallet;
  /// The email address of the user.
  std::string email;
  /// The custom id in the user's account.
  std::string customId;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the user's email was verified.
  NTimestamp verifyTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the user's account was disabled/banned.
  NTimestamp disableTime = 0;
  /// The devices which belong to the user's account.
  std::vector<NAccountDevice> devices;
  /// The authentication provider identities linked to the user's account.
  std::vector<NAccountProviderIdentity> providers;

};
using NAccountPtr = std::shared_ptr<NAccount>;

/// Obtain a new authentication token using a refresh token.
struct NAccountRefresh {
  /// Refresh token.
  std::string token;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountRefreshPtr = std::shared_ptr<NAccountRefresh>;

/// Send a Apple Sign In token to the server. Used with authenticate/link/unlink.
struct NAccountApple {
  /// The ID token received from Apple to validate.
  std::string token;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountApplePtr = std::shared_ptr<NAccountApple>;

/// Send a custom ID to the server. Used with authenticate/link/unlink.
struct NAccountCustom {
  /// A custom identifier.
  std::string id;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountCustomPtr = std::shared_ptr<NAccountCustom>;

/// Send an email with password to the server. Used with authenticate/link/unlink.
struct NAccountEmail {
  /// A valid RFC-5322 email address.
  std::string email;
  /// A password for the user account.
  std::string password;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountEmailPtr = std::shared_ptr<NAccountEmail>;

/// Send a Facebook token to the server. Used with authenticate/link/unlink.
struct NAccountFacebook {
  /// The OAuth token received from Facebook to access their profile API.
  std::string token;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountFacebookPtr = std::shared_ptr<NAccountFacebook>;

/// Send a Facebook Instant Game token to the server. Used with authenticate/link/unlink.
struct NAccountFacebookInstantGame {
  /// The OAuth token received from a Facebook Instant Game that may be decoded with the Application Secret (must be available with the nakama configuration)
  std::string signedPlayerInfo;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountFacebookInstantGamePtr = std::shared_ptr<NAccountFacebookInstantGame>;

/// Send Apple's Game Center account credentials to the server. Used with authenticate/link/unlink.
struct NAccountGameCenter {
  /// Player ID (generated by GameCenter).
  std::string playerId;
  /// Bundle ID (generated by GameCenter).
  std::string bundleId;
  /// Time since UNIX epoch when the signature was created.
  int64_t timestampSeconds = 0;
  /// A random "NSString" used to compute the hash and keep it randomized.
  std::string salt;
  /// The verification signature data generated.
  std::string signature;
  /// The URL for the public encryption key.
  std::string publicKeyUrl;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountGameCenterPtr = std::shared_ptr<NAccountGameCenter>;

/// Send a Google token to the server. Used with authenticate/link/unlink.
struct NAccountGoogle {
  /// The OAuth token received from Google to access their profile API.
  std::string token;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountGooglePtr = std::shared_ptr<NAccountGoogle>;

/// Send credentials for a runtime-registered authentication provider. Used with authenticate/link/unlink.
struct NAccountProvider {
  /// The name the provider was registered under during runtime initialization.
  std::string provider;
  /// Opaque JSON passed through to the registered provider function.
  std::map<std::string, NVariant> payload;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountProviderPtr = std::shared_ptr<NAccountProvider>;

/// Send a Steam token to the server. Used with authenticate/link/unlink.
struct NAccountSteam {
  /// The account token received from Steam to access their profile API.
  std::string token;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NAccountSteamPtr = std::shared_ptr<NAccountSteam>;

/// Add one or more friends to the current user.
struct NAddFriendsRequest {
  /// Optional metadata to add to friends.
  std::string metadata;
  /// The account id of a user.
  std::vector<std::string> ids;
  /// The account username of a user.
  std::vector<std::string> usernames;

};
using NAddFriendsRequestPtr = std::shared_ptr<NAddFriendsRequest>;

/// Add users to a group.
struct NAddGroupUsersRequest {
  /// The group to add users to.
  std::string groupId;
  /// The users to add.
  std::vector<std::string> userIds;

};
using NAddGroupUsersRequestPtr = std::shared_ptr<NAddGroupUsersRequest>;

/// Authenticate against the server with a refresh token.
struct NSessionRefreshRequest {
  /// Refresh token.
  std::string token;
  /// Extra information that will be bundled in the session token.
  std::map<std::string, std::string> vars;

};
using NSessionRefreshRequestPtr = std::shared_ptr<NSessionRefreshRequest>;

/// Log out a session, invalidate a refresh token, or log out all sessions/refresh tokens for a user.
struct NSessionLogoutRequest {
  /// Session token to log out.
  std::string token;
  /// Refresh token to invalidate.
  std::string refreshToken;

};
using NSessionLogoutRequestPtr = std::shared_ptr<NSessionLogoutRequest>;

/// Authenticate against the server with Apple Sign In.
struct NAuthenticateAppleRequest {
  /// The Apple account details.
  NAccountApple account;
  /// Register the account if the user does not already exist.
  std::optional<bool> create;
  /// Set the username on the account at register. Must be unique.
  std::string username;
  /// Import an email coming from the provider, if available, and if no other email is already set.
  std::optional<bool> importEmail;

};
using NAuthenticateAppleRequestPtr = std::shared_ptr<NAuthenticateAppleRequest>;

/// Authenticate against the server with a custom ID.
struct NAuthenticateCustomRequest {
  /// The custom account details.
  NAccountCustom account;
  /// Register the account if the user does not already exist.
  std::optional<bool> create;
  /// Set the username on the account at register. Must be unique.
  std::string username;

};
using NAuthenticateCustomRequestPtr = std::shared_ptr<NAuthenticateCustomRequest>;

/// Authenticate against the server with a device ID.
struct NAuthenticateDeviceRequest {
  /// The device account details.
  NAccountDevice account;
  /// Register the account if the user does not already exist.
  std::optional<bool> create;
  /// Set the username on the account at register. Must be unique.
  std::string username;

};
using NAuthenticateDeviceRequestPtr = std::shared_ptr<NAuthenticateDeviceRequest>;

/// Authenticate against the server with email+password.
struct NAuthenticateEmailRequest {
  /// The email account details.
  NAccountEmail account;
  /// Register the account if the user does not already exist.
  std::optional<bool> create;
  /// Set the username on the account at register. Must be unique.
  std::string username;

};
using NAuthenticateEmailRequestPtr = std::shared_ptr<NAuthenticateEmailRequest>;

/// Authenticate against the server with Facebook.
struct NAuthenticateFacebookRequest {
  /// The Facebook account details.
  NAccountFacebook account;
  /// Register the account if the user does not already exist.
  std::optional<bool> create;
  /// Set the username on the account at register. Must be unique.
  std::string username;
  /// Import Facebook friends for the user.
  std::optional<bool> sync;
  /// Import an email coming from the provider, if available, and if no other email is already set.
  std::optional<bool> importEmail;

};
using NAuthenticateFacebookRequestPtr = std::shared_ptr<NAuthenticateFacebookRequest>;

/// Authenticate against the server with Facebook Instant Game token.
struct NAuthenticateFacebookInstantGameRequest {
  /// The Facebook Instant Game account details.
  NAccountFacebookInstantGame account;
  /// Register the account if the user does not already exist.
  std::optional<bool> create;
  /// Set the username on the account at register. Must be unique.
  std::string username;

};
using NAuthenticateFacebookInstantGameRequestPtr = std::shared_ptr<NAuthenticateFacebookInstantGameRequest>;

/// Authenticate against the server with Apple's Game Center.
struct NAuthenticateGameCenterRequest {
  /// The Game Center account details.
  NAccountGameCenter account;
  /// Register the account if the user does not already exist.
  std::optional<bool> create;
  /// Set the username on the account at register. Must be unique.
  std::string username;

};
using NAuthenticateGameCenterRequestPtr = std::shared_ptr<NAuthenticateGameCenterRequest>;

/// Authenticate against the server with Google.
struct NAuthenticateGoogleRequest {
  /// The Google account details.
  NAccountGoogle account;
  /// Register the account if the user does not already exist.
  std::optional<bool> create;
  /// Set the username on the account at register. Must be unique.
  std::string username;
  /// Import an email coming from the provider, if available, and if no other email is already set.
  std::optional<bool> importEmail;

};
using NAuthenticateGoogleRequestPtr = std::shared_ptr<NAuthenticateGoogleRequest>;

/// Authenticate against the server with a runtime-registered provider.
struct NAuthenticateRequest {
  /// The provider account details.
  NAccountProvider account;
  /// Register the account if the user does not already exist.
  std::optional<bool> create;
  /// Set the username on the account at register. Must be unique.
  std::string username;

};
using NAuthenticateRequestPtr = std::shared_ptr<NAuthenticateRequest>;

/// Authenticate against the server with Steam.
struct NAuthenticateSteamRequest {
  /// The Steam account details.
  NAccountSteam account;
  /// Register the account if the user does not already exist.
  std::optional<bool> create;
  /// Set the username on the account at register. Must be unique.
  std::string username;
  /// Import Steam friends for the user.
  std::optional<bool> sync;

};
using NAuthenticateSteamRequestPtr = std::shared_ptr<NAuthenticateSteamRequest>;

/// Ban users from a group.
struct NBanGroupUsersRequest {
  /// The group to ban users from.
  std::string groupId;
  /// The users to ban.
  std::vector<std::string> userIds;

};
using NBanGroupUsersRequestPtr = std::shared_ptr<NBanGroupUsersRequest>;

/// Block one or more friends for the current user.
struct NBlockFriendsRequest {
  /// The account id of a user.
  std::vector<std::string> ids;
  /// The account username of a user.
  std::vector<std::string> usernames;

};
using NBlockFriendsRequestPtr = std::shared_ptr<NBlockFriendsRequest>;

/// A message sent on a channel.
struct NChannelMessage {
  /// The channel this message belongs to.
  std::string channelId;
  /// The unique ID of this message.
  std::string messageId;
  /// The code representing a message type or category.
  std::optional<int32_t> code;
  /// Message sender, usually a user ID.
  std::string senderId;
  /// The username of the message sender, if any.
  std::string username;
  /// The content payload.
  std::string content;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the message was created.
  NTimestamp createTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the message was last updated.
  NTimestamp updateTime = 0;
  /// True if the message was persisted to the channel's history, false otherwise.
  std::optional<bool> persistent;
  /// The name of the chat room, or an empty string if this message was not sent through a chat room.
  std::string roomName;
  /// The ID of the group, or an empty string if this message was not sent through a group channel.
  std::string groupId;
  /// The ID of the first DM user, or an empty string if this message was not sent through a DM chat.
  std::string userIdOne;
  /// The ID of the second DM user, or an empty string if this message was not sent through a DM chat.
  std::string userIdTwo;

};
using NChannelMessagePtr = std::shared_ptr<NChannelMessage>;

/// A list of channel messages, usually a result of a list operation.
struct NChannelMessageList {
  /// The cursor to send when retrieving the next page, if any.
  std::string nextCursor;
  /// The cursor to send when retrieving the previous page, if any.
  std::string prevCursor;
  /// Cacheable cursor to list newer messages. Durable and designed to be stored, unlike next/prev cursors.
  std::string cacheableCursor;
  /// A list of messages.
  std::vector<NChannelMessage> messages;

};
using NChannelMessageListPtr = std::shared_ptr<NChannelMessageList>;

/// Create a group with the current user as owner.
struct NCreateGroupRequest {
  /// A unique name for the group.
  std::string name;
  /// A description for the group.
  std::string description;
  /// The language expected to be a tag which follows the BCP-47 spec.
  std::string langTag;
  /// A URL for an avatar image.
  std::string avatarUrl;
  /// Mark a group as open or not where only admins can accept members.
  bool open = false;
  /// Maximum number of group members.
  int32_t maxCount = 0;

};
using NCreateGroupRequestPtr = std::shared_ptr<NCreateGroupRequest>;

/// Delete one or more friends for the current user.
struct NDeleteFriendsRequest {
  /// The account id of a user.
  std::vector<std::string> ids;
  /// The account username of a user.
  std::vector<std::string> usernames;

};
using NDeleteFriendsRequestPtr = std::shared_ptr<NDeleteFriendsRequest>;

/// Delete a group the user has access to.
struct NDeleteGroupRequest {
  /// The id of a group.
  std::string groupId;

};
using NDeleteGroupRequestPtr = std::shared_ptr<NDeleteGroupRequest>;

/// Delete a leaderboard record.
struct NDeleteLeaderboardRecordRequest {
  /// The leaderboard ID to delete from.
  std::string leaderboardId;

};
using NDeleteLeaderboardRecordRequestPtr = std::shared_ptr<NDeleteLeaderboardRecordRequest>;

/// Delete one or more notifications for the current user.
struct NDeleteNotificationsRequest {
  /// The id of notifications.
  std::vector<std::string> ids;

};
using NDeleteNotificationsRequestPtr = std::shared_ptr<NDeleteNotificationsRequest>;

/// Delete a leaderboard record.
struct NDeleteTournamentRecordRequest {
  /// The tournament ID to delete from.
  std::string tournamentId;

};
using NDeleteTournamentRecordRequestPtr = std::shared_ptr<NDeleteTournamentRecordRequest>;

/// Storage objects to delete.
struct NDeleteStorageObjectId {
  /// The collection which stores the object.
  std::string collection;
  /// The key of the object within the collection.
  std::string key;
  /// The version hash of the object.
  std::string version;

};
using NDeleteStorageObjectIdPtr = std::shared_ptr<NDeleteStorageObjectId>;

/// Batch delete storage objects.
struct NDeleteStorageObjectsRequest {
  /// Batch of storage objects.
  std::vector<NDeleteStorageObjectId> objectIds;

};
using NDeleteStorageObjectsRequestPtr = std::shared_ptr<NDeleteStorageObjectsRequest>;

/// Represents an event to be passed through the server to registered event handlers.
struct NEvent {
  /// An event name, type, category, or identifier.
  std::string name;
  /// The time when the event was triggered.
  NTimestamp timestamp = 0;
  /// True if the event came directly from a client call, false otherwise.
  bool external = false;
  /// Arbitrary event property values.
  std::map<std::string, std::string> properties;

};
using NEventPtr = std::shared_ptr<NEvent>;

/// A friend of a user.
struct NFriend {
  /// The user object.
  NUser user;
  /// The friend status.
  std::optional<int32_t> state;
  /// Time of the latest relationship update.
  NTimestamp updateTime = 0;
  /// Metadata.
  std::string metadata;

};
using NFriendPtr = std::shared_ptr<NFriend>;

/// A collection of zero or more friends of the user.
struct NFriendList {
  /// Cursor for the next page of results, if any.
  std::string cursor;
  /// The Friend objects.
  std::vector<NFriend> friends;

};
using NFriendListPtr = std::shared_ptr<NFriendList>;

/// A friend of a friend.
struct NFriendsOfFriendsListFriendOfFriend {
  /// The user who referred its friend.
  std::string referrer;
  /// User.
  NUser user;

};
using NFriendsOfFriendsListFriendOfFriendPtr = std::shared_ptr<NFriendsOfFriendsListFriendOfFriend>;

/// A List of friends of friends
struct NFriendsOfFriendsList {
  /// Cursor for the next page of results, if any.
  std::string cursor;
  /// User friends of friends.
  std::vector<NFriendsOfFriendsListFriendOfFriend> friendsOfFriends;

};
using NFriendsOfFriendsListPtr = std::shared_ptr<NFriendsOfFriendsList>;

/// Fetch a batch of zero or more users from the server.
struct NGetUsersRequest {
  /// The account id of a user.
  std::vector<std::string> ids;
  /// The account username of a user.
  std::vector<std::string> usernames;
  /// The Facebook ID of a user.
  std::vector<std::string> facebookIds;

};
using NGetUsersRequestPtr = std::shared_ptr<NGetUsersRequest>;

/// Fetch a subscription by product id.
struct NGetSubscriptionRequest {
  /// Product id of the subscription
  std::string productId;

};
using NGetSubscriptionRequestPtr = std::shared_ptr<NGetSubscriptionRequest>;

/// A group in the server.
struct NGroup {
  /// The id of a group.
  std::string id;
  /// The id of the user who created the group.
  std::string creatorId;
  /// The unique name of the group.
  std::string name;
  /// A description for the group.
  std::string description;
  /// The language expected to be a tag which follows the BCP-47 spec.
  std::string langTag;
  /// Additional information stored as a JSON object.
  std::string metadata;
  /// A URL for an avatar image.
  std::string avatarUrl;
  /// Anyone can join open groups, otherwise only admins can accept members.
  std::optional<bool> open;
  /// The current count of all members in the group.
  int32_t edgeCount = 0;
  /// The maximum number of members allowed.
  int32_t maxCount = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the group was created.
  NTimestamp createTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the group was last updated.
  NTimestamp updateTime = 0;

};
using NGroupPtr = std::shared_ptr<NGroup>;

/// One or more groups returned from a listing operation.
struct NGroupList {
  /// A cursor used to get the next page.
  std::string cursor;
  /// One or more groups.
  std::vector<NGroup> groups;

};
using NGroupListPtr = std::shared_ptr<NGroupList>;

/// A single user-role pair.
struct NGroupUserListGroupUser {
  /// User.
  NUser user;
  /// Their relationship to the group.
  std::optional<int32_t> state;

};
using NGroupUserListGroupUserPtr = std::shared_ptr<NGroupUserListGroupUser>;

/// A list of users belonging to a group, along with their role.
struct NGroupUserList {
  /// Cursor for the next page of results, if any.
  std::string cursor;
  /// User-role pairs for a group.
  std::vector<NGroupUserListGroupUser> groupUsers;

};
using NGroupUserListPtr = std::shared_ptr<NGroupUserList>;

/// Import Facebook friends into the current user's account.
struct NImportFacebookFriendsRequest {
  /// The Facebook account details.
  NAccountFacebook account;
  /// Reset the current user's friends list.
  std::optional<bool> reset;

};
using NImportFacebookFriendsRequestPtr = std::shared_ptr<NImportFacebookFriendsRequest>;

/// Import Facebook friends into the current user's account.
struct NImportSteamFriendsRequest {
  /// The Facebook account details.
  NAccountSteam account;
  /// Reset the current user's friends list.
  std::optional<bool> reset;

};
using NImportSteamFriendsRequestPtr = std::shared_ptr<NImportSteamFriendsRequest>;

/// Immediately join an open group, or request to join a closed one.
struct NJoinGroupRequest {
  /// The group ID to join. The group must already exist.
  std::string groupId;

};
using NJoinGroupRequestPtr = std::shared_ptr<NJoinGroupRequest>;

/// The request to join a tournament.
struct NJoinTournamentRequest {
  /// The ID of the tournament to join. The tournament must already exist.
  std::string tournamentId;

};
using NJoinTournamentRequestPtr = std::shared_ptr<NJoinTournamentRequest>;

/// Kick a set of users from a group.
struct NKickGroupUsersRequest {
  /// The group ID to kick from.
  std::string groupId;
  /// The users to kick.
  std::vector<std::string> userIds;

};
using NKickGroupUsersRequestPtr = std::shared_ptr<NKickGroupUsersRequest>;

/// A leaderboard on the server.
struct NLeaderboard {
  /// The ID of the leaderboard.
  std::string id;
  /// ASC(0) or DESC(1) sort mode of scores in the leaderboard.
  int32_t sortOrder = 0;
  /// BEST, SET, INCREMENT or DECREMENT operator mode of the leaderboard.
  NOperator operator_ = static_cast<NOperator>(0);
  /// The UNIX time when the leaderboard was previously reset. A computed value.
  int32_t prevReset = 0;
  /// The UNIX time when the leaderboard is next playable. A computed value.
  int32_t nextReset = 0;
  /// Additional information stored as a JSON object.
  std::string metadata;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the leaderboard was created.
  NTimestamp createTime = 0;
  /// Whether the leaderboard was created authoritatively or not.
  bool authoritative = false;

};
using NLeaderboardPtr = std::shared_ptr<NLeaderboard>;

/// A list of leaderboards
struct NLeaderboardList {
  /// A pagination cursor (optional).
  std::string cursor;
  /// The list of leaderboards returned.
  std::vector<NLeaderboard> leaderboards;

};
using NLeaderboardListPtr = std::shared_ptr<NLeaderboardList>;

/// Represents a complete leaderboard record with all scores and associated metadata.
struct NLeaderboardRecord {
  /// The ID of the leaderboard this score belongs to.
  std::string leaderboardId;
  /// The ID of the score owner, usually a user or group.
  std::string ownerId;
  /// The username of the score owner, if the owner is a user.
  std::optional<std::string> username;
  /// The score value.
  int64_t score = 0;
  /// An optional subscore value.
  int64_t subscore = 0;
  /// The number of submissions to this score record.
  int32_t numScore = 0;
  /// Metadata.
  std::string metadata;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the leaderboard record was created.
  NTimestamp createTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the leaderboard record was updated.
  NTimestamp updateTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the leaderboard record expires.
  NTimestamp expiryTime = 0;
  /// The rank of this record.
  int64_t rank = 0;
  /// The maximum number of score updates allowed by the owner.
  int32_t maxNumScore = 0;

};
using NLeaderboardRecordPtr = std::shared_ptr<NLeaderboardRecord>;

/// A set of leaderboard records, may be part of a leaderboard records page or a batch of individual records.
struct NLeaderboardRecordList {
  /// The cursor to send when retrieving the next page, if any.
  std::string nextCursor;
  /// The cursor to send when retrieving the previous page, if any.
  std::string prevCursor;
  /// The total number of ranks available.
  int64_t rankCount = 0;
  /// A list of leaderboard records.
  std::vector<NLeaderboardRecord> records;
  /// A batched set of leaderboard records belonging to specified owners.
  std::vector<NLeaderboardRecord> ownerRecords;

};
using NLeaderboardRecordListPtr = std::shared_ptr<NLeaderboardRecordList>;

/// Leave a group.
struct NLeaveGroupRequest {
  /// The group ID to leave.
  std::string groupId;

};
using NLeaveGroupRequestPtr = std::shared_ptr<NLeaveGroupRequest>;

/// Link Apple to the current user's account.
struct NLinkAppleRequest {
  /// The Apple account details.
  NAccountApple account;
  /// Import an email coming from the provider, if available, and if no other email is already set.
  std::optional<bool> importEmail;

};
using NLinkAppleRequestPtr = std::shared_ptr<NLinkAppleRequest>;

/// Link Facebook to the current user's account.
struct NLinkFacebookRequest {
  /// The Facebook account details.
  NAccountFacebook account;
  /// Import Facebook friends for the user.
  std::optional<bool> sync;
  /// Import an email coming from the provider, if available, and if no other email is already set.
  std::optional<bool> importEmail;

};
using NLinkFacebookRequestPtr = std::shared_ptr<NLinkFacebookRequest>;

/// Link Google to the current user's account.
struct NLinkGoogleRequest {
  /// The Google account details.
  NAccountGoogle account;
  /// Import an email coming from the provider, if available, and if no other email is already set.
  std::optional<bool> importEmail;

};
using NLinkGoogleRequestPtr = std::shared_ptr<NLinkGoogleRequest>;

/// Link Steam to the current user's account.
struct NLinkSteamRequest {
  /// The Facebook account details.
  NAccountSteam account;
  /// Import Steam friends for the user.
  std::optional<bool> sync;

};
using NLinkSteamRequestPtr = std::shared_ptr<NLinkSteamRequest>;

/// List a channel's message history.
struct NListChannelMessagesRequest {
  /// The channel ID to list from.
  std::string channelId;
  /// Max number of records to return. Between 1 and 100.
  std::optional<int32_t> limit;
  /// True if listing should be older messages to newer, false if reverse.
  std::optional<bool> forward;
  /// A pagination cursor, if any.
  std::string cursor;

};
using NListChannelMessagesRequestPtr = std::shared_ptr<NListChannelMessagesRequest>;

/// List friends for a user.
struct NListFriendsRequest {
  /// Max number of records to return. Between 1 and 1000.
  std::optional<int32_t> limit;
  /// The friend state to list.
  std::optional<int32_t> state;
  /// An optional next page cursor.
  std::string cursor;

};
using NListFriendsRequestPtr = std::shared_ptr<NListFriendsRequest>;

/// 
struct NListFriendsOfFriendsRequest {
  /// Max number of records to return. Between 1 and 100.
  std::optional<int32_t> limit;
  /// An optional next page cursor.
  std::string cursor;

};
using NListFriendsOfFriendsRequestPtr = std::shared_ptr<NListFriendsOfFriendsRequest>;

/// List groups based on given filters.
struct NListGroupsRequest {
  /// List groups that contain this value in their names.
  std::string name;
  /// Optional pagination cursor.
  std::string cursor;
  /// Max number of groups to return. Between 1 and 100.
  std::optional<int32_t> limit;
  /// Language tag filter
  std::string langTag;
  /// Number of group members
  std::optional<int32_t> members;
  /// Optional Open/Closed filter.
  std::optional<bool> open;

};
using NListGroupsRequestPtr = std::shared_ptr<NListGroupsRequest>;

/// List all users that are part of a group.
struct NListGroupUsersRequest {
  /// The group ID to list from.
  std::string groupId;
  /// Max number of records to return. Between 1 and 100.
  std::optional<int32_t> limit;
  /// The group user state to list.
  std::optional<int32_t> state;
  /// An optional next page cursor.
  std::string cursor;

};
using NListGroupUsersRequestPtr = std::shared_ptr<NListGroupUsersRequest>;

/// List leaerboard records from a given leaderboard around the owner.
struct NListLeaderboardRecordsAroundOwnerRequest {
  /// The ID of the tournament to list for.
  std::string leaderboardId;
  /// Max number of records to return. Between 1 and 100.
  std::optional<int32_t> limit;
  /// The owner to retrieve records around.
  std::string ownerId;
  /// Expiry in seconds (since epoch) to begin fetching records from.
  std::optional<int64_t> expiry;
  /// A next or previous page cursor.
  std::string cursor;

};
using NListLeaderboardRecordsAroundOwnerRequestPtr = std::shared_ptr<NListLeaderboardRecordsAroundOwnerRequest>;

/// List leaderboard records from a given leaderboard.
struct NListLeaderboardRecordsRequest {
  /// The ID of the leaderboard to list for.
  std::string leaderboardId;
  /// Max number of records to return. Between 1 and 100.
  std::optional<int32_t> limit;
  /// A next or previous page cursor.
  std::string cursor;
  /// Expiry in seconds (since epoch) to begin fetching records from. Optional. 0 means from current time.
  std::optional<int64_t> expiry;
  /// One or more owners to retrieve records for.
  std::vector<std::string> ownerIds;

};
using NListLeaderboardRecordsRequestPtr = std::shared_ptr<NListLeaderboardRecordsRequest>;

/// List realtime matches.
struct NListMatchesRequest {
  /// Limit the number of returned matches.
  std::optional<int32_t> limit;
  /// Authoritative or relayed matches.
  std::optional<bool> authoritative;
  /// Label filter.
  std::optional<std::string> label;
  /// Minimum user count.
  std::optional<int32_t> minSize;
  /// Maximum user count.
  std::optional<int32_t> maxSize;
  /// Arbitrary label query.
  std::optional<std::string> query;

};
using NListMatchesRequestPtr = std::shared_ptr<NListMatchesRequest>;

/// Get a list of unexpired notifications.
struct NListNotificationsRequest {
  /// The number of notifications to get. Between 1 and 100.
  std::optional<int32_t> limit;
  /// A cursor to page through notifications. May be cached by clients to get from point in time forwards.
  std::string cacheableCursor;

};
using NListNotificationsRequestPtr = std::shared_ptr<NListNotificationsRequest>;

/// List publicly readable storage objects in a given collection.
struct NListStorageObjectsRequest {
  /// ID of the user.
  std::string userId;
  /// The collection which stores the object.
  std::string collection;
  /// The number of storage objects to list. Between 1 and 100.
  std::optional<int32_t> limit;
  /// The cursor to page through results from.
  std::string cursor;

};
using NListStorageObjectsRequestPtr = std::shared_ptr<NListStorageObjectsRequest>;

/// List user subscriptions.
struct NListSubscriptionsRequest {
  /// Max number of results per page
  std::optional<int32_t> limit;
  /// Cursor to retrieve a page of records from
  std::string cursor;

};
using NListSubscriptionsRequestPtr = std::shared_ptr<NListSubscriptionsRequest>;

/// List tournament records from a given tournament around the owner.
struct NListTournamentRecordsAroundOwnerRequest {
  /// The ID of the tournament to list for.
  std::string tournamentId;
  /// Max number of records to return. Between 1 and 100.
  std::optional<int32_t> limit;
  /// The owner to retrieve records around.
  std::string ownerId;
  /// Expiry in seconds (since epoch) to begin fetching records from.
  std::optional<int64_t> expiry;
  /// A next or previous page cursor.
  std::string cursor;

};
using NListTournamentRecordsAroundOwnerRequestPtr = std::shared_ptr<NListTournamentRecordsAroundOwnerRequest>;

/// List tournament records from a given tournament.
struct NListTournamentRecordsRequest {
  /// The ID of the tournament to list for.
  std::string tournamentId;
  /// Max number of records to return. Between 1 and 100.
  std::optional<int32_t> limit;
  /// A next or previous page cursor.
  std::string cursor;
  /// Expiry in seconds (since epoch) to begin fetching records from.
  std::optional<int64_t> expiry;
  /// One or more owners to retrieve records for.
  std::vector<std::string> ownerIds;

};
using NListTournamentRecordsRequestPtr = std::shared_ptr<NListTournamentRecordsRequest>;

/// List active/upcoming tournaments based on given filters.
struct NListTournamentsRequest {
  /// The start of the categories to include. Defaults to 0.
  std::optional<int32_t> categoryStart;
  /// The end of the categories to include. Defaults to 128.
  std::optional<int32_t> categoryEnd;
  /// The start time for tournaments. Defaults to epoch.
  std::optional<int32_t> startTime;
  /// The end time for tournaments. Defaults to +1 year from current Unix time.
  std::optional<int32_t> endTime;
  /// Max number of records to return. Between 1 and 100.
  std::optional<int32_t> limit;
  /// A next page cursor for listings (optional).
  std::string cursor;

};
using NListTournamentsRequestPtr = std::shared_ptr<NListTournamentsRequest>;

/// List the groups a user is part of, and their relationship to each.
struct NListUserGroupsRequest {
  /// ID of the user.
  std::string userId;
  /// Max number of records to return. Between 1 and 100.
  std::optional<int32_t> limit;
  /// The user group state to list.
  std::optional<int32_t> state;
  /// An optional next page cursor.
  std::string cursor;

};
using NListUserGroupsRequestPtr = std::shared_ptr<NListUserGroupsRequest>;

/// Represents a realtime match.
struct NMatch {
  /// The ID of the match, can be used to join.
  std::string matchId;
  /// True if it's an server-managed authoritative match, false otherwise.
  bool authoritative = false;
  /// Match label, if any.
  std::optional<std::string> label;
  /// Current number of users in the match.
  int32_t size = 0;
  /// Tick Rate
  int32_t tickRate = 0;
  /// Handler name
  std::string handlerName;

};
using NMatchPtr = std::shared_ptr<NMatch>;

/// A list of realtime matches.
struct NMatchList {
  /// A number of matches corresponding to a list operation.
  std::vector<NMatch> matches;

};
using NMatchListPtr = std::shared_ptr<NMatchList>;

/// Matchmaker ticket completion stats
struct NMatchmakerCompletionStats {
  /// 
  NTimestamp createTime = 0;
  /// 
  NTimestamp completeTime = 0;

};
using NMatchmakerCompletionStatsPtr = std::shared_ptr<NMatchmakerCompletionStats>;

/// Matchmaker stats
struct NMatchmakerStats {
  /// 
  int32_t ticketCount = 0;
  /// 
  NTimestamp oldestTicketCreateTime = 0;
  /// 
  std::vector<NMatchmakerCompletionStats> completions;

};
using NMatchmakerStatsPtr = std::shared_ptr<NMatchmakerStats>;

/// A notification in the server.
struct NNotification {
  /// ID of the Notification.
  std::string id;
  /// Subject of the notification.
  std::string subject;
  /// Content of the notification in JSON.
  std::string content;
  /// Category code for this notification.
  int32_t code = 0;
  /// ID of the sender, if a user. Otherwise 'null'.
  std::string senderId;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the notification was created.
  NTimestamp createTime = 0;
  /// True if this notification was persisted to the database.
  bool persistent = false;

};
using NNotificationPtr = std::shared_ptr<NNotification>;

/// A collection of zero or more notifications.
struct NNotificationList {
  /// Use this cursor to paginate notifications. Cache this to catch up to new notifications.
  std::string cacheableCursor;
  /// Collection of notifications.
  std::vector<NNotification> notifications;

};
using NNotificationListPtr = std::shared_ptr<NNotificationList>;

/// Promote a set of users in a group to the next role up.
struct NPromoteGroupUsersRequest {
  /// The group ID to promote in.
  std::string groupId;
  /// The users to promote.
  std::vector<std::string> userIds;

};
using NPromoteGroupUsersRequestPtr = std::shared_ptr<NPromoteGroupUsersRequest>;

/// Demote a set of users in a group to the next role down.
struct NDemoteGroupUsersRequest {
  /// The group ID to demote in.
  std::string groupId;
  /// The users to demote.
  std::vector<std::string> userIds;

};
using NDemoteGroupUsersRequestPtr = std::shared_ptr<NDemoteGroupUsersRequest>;

/// Storage objects to get.
struct NReadStorageObjectId {
  /// The collection which stores the object.
  std::string collection;
  /// The key of the object within the collection.
  std::string key;
  /// The user owner of the object.
  std::string userId;

};
using NReadStorageObjectIdPtr = std::shared_ptr<NReadStorageObjectId>;

/// Batch get storage objects.
struct NReadStorageObjectsRequest {
  /// Batch of storage objects.
  std::vector<NReadStorageObjectId> objectIds;

};
using NReadStorageObjectsRequestPtr = std::shared_ptr<NReadStorageObjectsRequest>;

/// Execute an Lua function on the server.
struct NRpc {
  /// The identifier of the function.
  std::string id;
  /// The payload of the function which must be a JSON object.
  std::string payload;
  /// The authentication key used when executed as a non-client HTTP request.
  std::string httpKey;

};
using NRpcPtr = std::shared_ptr<NRpc>;

/// An object within the storage engine.
struct NStorageObject {
  /// The collection which stores the object.
  std::string collection;
  /// The key of the object within the collection.
  std::string key;
  /// The user owner of the object.
  std::string userId;
  /// The value of the object.
  std::string value;
  /// The version hash of the object.
  std::string version;
  /// The read access permissions for the object.
  int32_t permissionRead = 0;
  /// The write access permissions for the object.
  int32_t permissionWrite = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the object was created.
  NTimestamp createTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the object was last updated.
  NTimestamp updateTime = 0;

};
using NStorageObjectPtr = std::shared_ptr<NStorageObject>;

/// A storage acknowledgement.
struct NStorageObjectAck {
  /// The collection which stores the object.
  std::string collection;
  /// The key of the object within the collection.
  std::string key;
  /// The version hash of the object.
  std::string version;
  /// The owner of the object.
  std::string userId;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the object was created.
  NTimestamp createTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the object was last updated.
  NTimestamp updateTime = 0;

};
using NStorageObjectAckPtr = std::shared_ptr<NStorageObjectAck>;

/// Batch of acknowledgements for the storage object write.
struct NStorageObjectAcks {
  /// Batch of storage write acknowledgements.
  std::vector<NStorageObjectAck> acks;

};
using NStorageObjectAcksPtr = std::shared_ptr<NStorageObjectAcks>;

/// Batch of storage objects.
struct NStorageObjects {
  /// The batch of storage objects.
  std::vector<NStorageObject> objects;

};
using NStorageObjectsPtr = std::shared_ptr<NStorageObjects>;

/// List of storage objects.
struct NStorageObjectList {
  /// The cursor for the next page of results, if any.
  std::string cursor;
  /// The list of storage objects.
  std::vector<NStorageObject> objects;

};
using NStorageObjectListPtr = std::shared_ptr<NStorageObjectList>;

/// A tournament on the server.
struct NTournament {
  /// The ID of the tournament.
  std::string id;
  /// The title for the tournament.
  std::string title;
  /// The description of the tournament. May be blank.
  std::string description;
  /// The category of the tournament. e.g. "vip" could be category 1.
  int32_t category = 0;
  /// ASC (0) or DESC (1) sort mode of scores in the tournament.
  int32_t sortOrder = 0;
  /// The current number of players in the tournament.
  int32_t size = 0;
  /// The maximum number of players for the tournament.
  int32_t maxSize = 0;
  /// The maximum score updates allowed per player for the current tournament.
  int32_t maxNumScore = 0;
  /// True if the tournament is active and can enter. A computed value.
  bool canEnter = false;
  /// The UNIX time when the tournament stops being active until next reset. A computed value.
  int32_t endActive = 0;
  /// The UNIX time when the tournament is next playable. A computed value.
  int32_t nextReset = 0;
  /// Additional information stored as a JSON object.
  std::string metadata;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the tournament was created.
  NTimestamp createTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the tournament will start.
  NTimestamp startTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the tournament will be stopped.
  NTimestamp endTime = 0;
  /// Duration of the tournament in seconds.
  int32_t duration = 0;
  /// The UNIX time when the tournament start being active. A computed value.
  int32_t startActive = 0;
  /// The UNIX time when the tournament was last reset. A computed value.
  int32_t prevReset = 0;
  /// Operator.
  NOperator operator_ = static_cast<NOperator>(0);
  /// Whether the leaderboard was created authoritatively or not.
  bool authoritative = false;
  /// Whether the user must join the tournament before being able to submit scores.
  bool joinRequired = false;

};
using NTournamentPtr = std::shared_ptr<NTournament>;

/// A list of tournaments.
struct NTournamentList {
  /// A pagination cursor (optional).
  std::string cursor;
  /// The list of tournaments returned.
  std::vector<NTournament> tournaments;

};
using NTournamentListPtr = std::shared_ptr<NTournamentList>;

/// A set of tournament records which may be part of a tournament records page or a batch of individual records.
struct NTournamentRecordList {
  /// The cursor to send when retireving the next page (optional).
  std::string nextCursor;
  /// The cursor to send when retrieving the previous page (optional).
  std::string prevCursor;
  /// The total number of ranks available.
  int64_t rankCount = 0;
  /// A list of tournament records.
  std::vector<NLeaderboardRecord> records;
  /// A batched set of tournament records belonging to specified owners.
  std::vector<NLeaderboardRecord> ownerRecords;

};
using NTournamentRecordListPtr = std::shared_ptr<NTournamentRecordList>;

/// Update a user's account details.
struct NUpdateAccountRequest {
  /// The username of the user's account.
  std::optional<std::string> username;
  /// The display name of the user.
  std::optional<std::string> displayName;
  /// A URL for an avatar image.
  std::optional<std::string> avatarUrl;
  /// The language expected to be a tag which follows the BCP-47 spec.
  std::optional<std::string> langTag;
  /// The location set by the user.
  std::optional<std::string> location;
  /// The timezone set by the user.
  std::optional<std::string> timezone;

};
using NUpdateAccountRequestPtr = std::shared_ptr<NUpdateAccountRequest>;

/// Update fields in a given group.
struct NUpdateGroupRequest {
  /// The ID of the group to update.
  std::string groupId;
  /// Name.
  std::optional<std::string> name;
  /// Description string.
  std::optional<std::string> description;
  /// Lang tag.
  std::optional<std::string> langTag;
  /// Avatar URL.
  std::optional<std::string> avatarUrl;
  /// Open is true if anyone should be allowed to join, or false if joins must be approved by a group admin.
  std::optional<bool> open;

};
using NUpdateGroupRequestPtr = std::shared_ptr<NUpdateGroupRequest>;

/// A single group-role pair.
struct NUserGroupListUserGroup {
  /// Group.
  NGroup group;
  /// The user's relationship to the group.
  std::optional<int32_t> state;

};
using NUserGroupListUserGroupPtr = std::shared_ptr<NUserGroupListUserGroup>;

/// A list of groups belonging to a user, along with the user's role in each group.
struct NUserGroupList {
  /// Cursor for the next page of results, if any.
  std::string cursor;
  /// Group-role pairs for a user.
  std::vector<NUserGroupListUserGroup> userGroups;

};
using NUserGroupListPtr = std::shared_ptr<NUserGroupList>;

/// A collection of zero or more users.
struct NUsers {
  /// The User objects.
  std::vector<NUser> users;

};
using NUsersPtr = std::shared_ptr<NUsers>;

/// Apple IAP Purchases validation request
struct NValidatePurchaseAppleRequest {
  /// Base64 encoded Apple receipt data payload.
  std::string receipt;
  /// Persist the purchase
  std::optional<bool> persist;

};
using NValidatePurchaseAppleRequestPtr = std::shared_ptr<NValidatePurchaseAppleRequest>;

/// Apple Subscription validation request
struct NValidateSubscriptionAppleRequest {
  /// Base64 encoded Apple receipt data payload.
  std::string receipt;
  /// Persist the subscription.
  std::optional<bool> persist;

};
using NValidateSubscriptionAppleRequestPtr = std::shared_ptr<NValidateSubscriptionAppleRequest>;

/// Google IAP Purchase validation request
struct NValidatePurchaseGoogleRequest {
  /// JSON encoded Google purchase payload.
  std::string purchase;
  /// Persist the purchase
  std::optional<bool> persist;

};
using NValidatePurchaseGoogleRequestPtr = std::shared_ptr<NValidatePurchaseGoogleRequest>;

/// Google Subscription validation request
struct NValidateSubscriptionGoogleRequest {
  /// JSON encoded Google purchase payload.
  std::string receipt;
  /// Persist the subscription.
  std::optional<bool> persist;

};
using NValidateSubscriptionGoogleRequestPtr = std::shared_ptr<NValidateSubscriptionGoogleRequest>;

/// Huawei IAP Purchase validation request
struct NValidatePurchaseHuaweiRequest {
  /// JSON encoded Huawei InAppPurchaseData.
  std::string purchase;
  /// InAppPurchaseData signature.
  std::string signature;
  /// Persist the purchase
  std::optional<bool> persist;

};
using NValidatePurchaseHuaweiRequestPtr = std::shared_ptr<NValidatePurchaseHuaweiRequest>;

/// Facebook Instant IAP Purchase validation request
struct NValidatePurchaseFacebookInstantRequest {
  /// Base64 encoded Facebook Instant signedRequest receipt data payload.
  std::string signedRequest;
  /// Persist the purchase
  std::optional<bool> persist;

};
using NValidatePurchaseFacebookInstantRequestPtr = std::shared_ptr<NValidatePurchaseFacebookInstantRequest>;

/// Samsung IAP Purchase validation request.
struct NValidatePurchaseSamsungRequest {
  /// The purchase ID returned by the Samsung IAP SDK PurchaseVo.
  std::string purchaseId;
  /// Persist the purchase so that seenBefore can be computed to protect against replay attacks.
  std::optional<bool> persist;

};
using NValidatePurchaseSamsungRequestPtr = std::shared_ptr<NValidatePurchaseSamsungRequest>;

/// Validate a purchase with a runtime-registered IAP provider.
struct NValidateIAPPurchaseRequest {
  /// The name the provider was registered under during runtime initialization.
  std::string provider;
  /// Opaque JSON passed through to the registered provider.
  std::map<std::string, NVariant> payload;
  /// Persist the purchase so that seenBefore can be computed to protect against replay attacks.
  std::optional<bool> persist;

};
using NValidateIAPPurchaseRequestPtr = std::shared_ptr<NValidateIAPPurchaseRequest>;

/// Validate a subscription with a runtime-registered IAP provider.
struct NValidateIAPSubscriptionRequest {
  /// The name the provider was registered under during runtime initialization.
  std::string provider;
  /// Opaque JSON passed through to the registered provider.
  std::map<std::string, NVariant> payload;
  /// Persist the subscription.
  std::optional<bool> persist;

};
using NValidateIAPSubscriptionRequestPtr = std::shared_ptr<NValidateIAPSubscriptionRequest>;

/// Validated Purchase stored by Nakama.
struct NValidatedPurchase {
  /// Purchase User ID.
  std::string userId;
  /// Purchase Product ID.
  std::string productId;
  /// Purchase Transaction ID.
  std::string transactionId;
  /// Store identifier
  NStoreProvider store = static_cast<NStoreProvider>(0);
  /// Timestamp when the purchase was done.
  NTimestamp purchaseTime = 0;
  /// Timestamp when the receipt validation was stored in DB.
  NTimestamp createTime = 0;
  /// Timestamp when the receipt validation was updated in DB.
  NTimestamp updateTime = 0;
  /// Timestamp when the purchase was refunded. Set to UNIX
  NTimestamp refundTime = 0;
  /// Raw provider validation response.
  std::string providerResponse;
  /// Whether the purchase was done in production or sandbox environment.
  NStoreEnvironment environment = static_cast<NStoreEnvironment>(0);
  /// Whether the purchase had already been validated by Nakama before.
  bool seenBefore = false;
  /// Name of the IAP provider that validated the purchase, empty for a built-in store. For IAP providers, store holds the provider's code.
  std::string provider;

};
using NValidatedPurchasePtr = std::shared_ptr<NValidatedPurchase>;

/// Validate IAP response.
struct NValidatePurchaseResponse {
  /// Newly seen validated purchases.
  std::vector<NValidatedPurchase> validatedPurchases;

};
using NValidatePurchaseResponsePtr = std::shared_ptr<NValidatePurchaseResponse>;

/// 
struct NValidatedSubscription {
  /// Subscription User ID.
  std::string userId;
  /// Purchase Product ID.
  std::string productId;
  /// Purchase Original transaction ID (we only keep track of the original subscription, not subsequent renewals).
  std::string originalTransactionId;
  /// Store identifier
  NStoreProvider store = static_cast<NStoreProvider>(0);
  /// UNIX Timestamp when the purchase was done.
  NTimestamp purchaseTime = 0;
  /// UNIX Timestamp when the receipt validation was stored in DB.
  NTimestamp createTime = 0;
  /// UNIX Timestamp when the receipt validation was updated in DB.
  NTimestamp updateTime = 0;
  /// Whether the purchase was done in production or sandbox environment.
  NStoreEnvironment environment = static_cast<NStoreEnvironment>(0);
  /// Subscription expiration time. The subscription can still be auto-renewed to extend the expiration time further.
  NTimestamp expiryTime = 0;
  /// Subscription refund time. If this time is set, the subscription was refunded.
  NTimestamp refundTime = 0;
  /// Raw provider validation response body.
  std::string providerResponse;
  /// Raw provider notification body.
  std::string providerNotification;
  /// Whether the subscription is currently active or not.
  bool active = false;
  /// Name of the IAP provider that validated the subscription, empty for a built-in store. For IAP providers, store holds the provider's code.
  std::string provider;

};
using NValidatedSubscriptionPtr = std::shared_ptr<NValidatedSubscription>;

/// Validate Subscription response.
struct NValidateSubscriptionResponse {
  /// 
  NValidatedSubscription validatedSubscription;

};
using NValidateSubscriptionResponsePtr = std::shared_ptr<NValidateSubscriptionResponse>;

/// Purchases validated by a runtime-registered IAP provider.
struct NValidateIAPPurchaseResponse {
  /// Validated purchases.
  std::vector<NValidatedPurchase> purchase;

};
using NValidateIAPPurchaseResponsePtr = std::shared_ptr<NValidateIAPPurchaseResponse>;

/// Subscription validated by a runtime-registered IAP provider.
struct NValidateIAPSubscriptionResponse {
  /// 
  std::vector<NValidatedSubscription> subscription;

};
using NValidateIAPSubscriptionResponsePtr = std::shared_ptr<NValidateIAPSubscriptionResponse>;

/// A list of validated purchases stored by Nakama.
struct NPurchaseList {
  /// The cursor to send when retrieving the next page, if any.
  std::string cursor;
  /// The cursor to send when retrieving the previous page, if any.
  std::string prevCursor;
  /// Stored validated purchases.
  std::vector<NValidatedPurchase> validatedPurchases;

};
using NPurchaseListPtr = std::shared_ptr<NPurchaseList>;

/// A list of validated subscriptions stored by Nakama.
struct NSubscriptionList {
  /// The cursor to send when retrieving the next page, if any.
  std::string cursor;
  /// The cursor to send when retrieving the previous page, if any.
  std::string prevCursor;
  /// Stored validated subscriptions.
  std::vector<NValidatedSubscription> validatedSubscriptions;

};
using NSubscriptionListPtr = std::shared_ptr<NSubscriptionList>;

/// Record values to write.
struct NWriteLeaderboardRecordRequestLeaderboardRecordWrite {
  /// The score value to submit.
  int64_t score = 0;
  /// An optional secondary value.
  int64_t subscore = 0;
  /// Optional record metadata.
  std::string metadata;
  /// Operator override.
  NOperator operator_ = static_cast<NOperator>(0);

};
using NWriteLeaderboardRecordRequestLeaderboardRecordWritePtr = std::shared_ptr<NWriteLeaderboardRecordRequestLeaderboardRecordWrite>;

/// A request to submit a score to a leaderboard.
struct NWriteLeaderboardRecordRequest {
  /// The ID of the leaderboard to write to.
  std::string leaderboardId;
  /// Record input.
  NWriteLeaderboardRecordRequestLeaderboardRecordWrite record;

};
using NWriteLeaderboardRecordRequestPtr = std::shared_ptr<NWriteLeaderboardRecordRequest>;

/// The object to store.
struct NWriteStorageObject {
  /// The collection to store the object.
  std::string collection;
  /// The key for the object within the collection.
  std::string key;
  /// The value of the object.
  std::string value;
  /// The version hash of the object to check. Possible values are: ["", "*", "#hash#"].
  std::string version;
  /// The read access permissions for the object.
  std::optional<int32_t> permissionRead;
  /// The write access permissions for the object.
  std::optional<int32_t> permissionWrite;

};
using NWriteStorageObjectPtr = std::shared_ptr<NWriteStorageObject>;

/// Write objects to the storage engine.
struct NWriteStorageObjectsRequest {
  /// The objects to store on the server.
  std::vector<NWriteStorageObject> objects;

};
using NWriteStorageObjectsRequestPtr = std::shared_ptr<NWriteStorageObjectsRequest>;

/// Record values to write.
struct NWriteTournamentRecordRequestTournamentRecordWrite {
  /// The score value to submit.
  int64_t score = 0;
  /// An optional secondary value.
  int64_t subscore = 0;
  /// A JSON object of additional properties (optional).
  std::string metadata;
  /// Operator override.
  NOperator operator_ = static_cast<NOperator>(0);

};
using NWriteTournamentRecordRequestTournamentRecordWritePtr = std::shared_ptr<NWriteTournamentRecordRequestTournamentRecordWrite>;

/// A request to submit a score to a tournament.
struct NWriteTournamentRecordRequest {
  /// The tournament ID to write the record for.
  std::string tournamentId;
  /// Record input.
  NWriteTournamentRecordRequestTournamentRecordWrite record;

};
using NWriteTournamentRecordRequestPtr = std::shared_ptr<NWriteTournamentRecordRequest>;

/// A request to list parties.
struct NListPartiesRequest {
  /// Limit the number of returned parties.
  std::optional<int32_t> limit;
  /// Optionally filter by open/closed parties.
  std::optional<bool> open;
  /// Arbitrary label query.
  std::optional<std::string> query;
  /// Cursor for the next page of results, if any.
  std::optional<std::string> cursor;

};
using NListPartiesRequestPtr = std::shared_ptr<NListPartiesRequest>;

/// Incoming information about a party.
struct NParty {
  /// Unique party identifier.
  std::string partyId;
  /// Open flag.
  bool open = false;
  /// Hidden flag.
  bool hidden = false;
  /// Maximum number of party members.
  int32_t maxSize = 0;
  /// The party label, if any.
  std::string label;

};
using NPartyPtr = std::shared_ptr<NParty>;

/// A list of realtime matches.
struct NPartyList {
  /// A cursor to send when retrieving the next page, if any.
  std::string cursor;
  /// A number of parties corresponding to a list operation.
  std::vector<NParty> parties;

};
using NPartyListPtr = std::shared_ptr<NPartyList>;


NAKAMA_NAMESPACE_END
