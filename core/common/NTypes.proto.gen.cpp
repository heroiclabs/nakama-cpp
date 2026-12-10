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

#include "NTypes.proto.gen.h"

#include <map>
#include <string>

NAKAMA_NAMESPACE_BEGIN

namespace {

[[maybe_unused]] NTimestamp timestampFromProto(const ::google::protobuf::Timestamp& proto) {
    return static_cast<NTimestamp>(proto.seconds()) * 1000 + static_cast<NTimestamp>(proto.nanos() / 1000000);
}

[[maybe_unused]] void structFromProto(const ::google::protobuf::Struct& proto, std::map<std::string, NVariant>& result) {
    for (const auto& pair : proto.fields()) {
        switch (pair.second.kind_case()) {
            case ::google::protobuf::Value::kStringValue: result[pair.first] = pair.second.string_value(); break;
            case ::google::protobuf::Value::kNumberValue: result[pair.first] = pair.second.number_value(); break;
            case ::google::protobuf::Value::kBoolValue: result[pair.first] = pair.second.bool_value(); break;
            default: break;
        }
    }
}

} // namespace


void fromProto(const ::nakama::api::User& proto, [[maybe_unused]] NUser& result) {
    result.id = static_cast<decltype(result.id)>(proto.id());
    result.username = static_cast<decltype(result.username)>(proto.username());
    result.displayName = static_cast<decltype(result.displayName)>(proto.display_name());
    result.avatarUrl = static_cast<decltype(result.avatarUrl)>(proto.avatar_url());
    result.langTag = static_cast<decltype(result.langTag)>(proto.lang_tag());
    result.location = static_cast<decltype(result.location)>(proto.location());
    result.timezone = static_cast<decltype(result.timezone)>(proto.timezone());
    result.metadata = static_cast<decltype(result.metadata)>(proto.metadata());
    result.facebookId = static_cast<decltype(result.facebookId)>(proto.facebook_id());
    result.googleId = static_cast<decltype(result.googleId)>(proto.google_id());
    result.gamecenterId = static_cast<decltype(result.gamecenterId)>(proto.gamecenter_id());
    result.steamId = static_cast<decltype(result.steamId)>(proto.steam_id());
    result.online = static_cast<decltype(result.online)>(proto.online());
    result.edgeCount = static_cast<decltype(result.edgeCount)>(proto.edge_count());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_update_time()) result.updateTime = timestampFromProto(proto.update_time());
    result.facebookInstantGameId = static_cast<decltype(result.facebookInstantGameId)>(proto.facebook_instant_game_id());
    result.appleId = static_cast<decltype(result.appleId)>(proto.apple_id());
}

void fromProto(const ::nakama::api::AccountDevice& proto, [[maybe_unused]] NAccountDevice& result) {
    result.id = static_cast<decltype(result.id)>(proto.id());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AccountProviderIdentity& proto, [[maybe_unused]] NAccountProviderIdentity& result) {
    result.provider = static_cast<decltype(result.provider)>(proto.provider());
    result.providerUserId = static_cast<decltype(result.providerUserId)>(proto.provider_user_id());
}

void fromProto(const ::nakama::api::Account& proto, [[maybe_unused]] NAccount& result) {
    if (proto.has_user()) fromProto(proto.user(), result.user);
    result.wallet = static_cast<decltype(result.wallet)>(proto.wallet());
    result.email = static_cast<decltype(result.email)>(proto.email());
    result.customId = static_cast<decltype(result.customId)>(proto.custom_id());
    if (proto.has_verify_time()) result.verifyTime = timestampFromProto(proto.verify_time());
    if (proto.has_disable_time()) result.disableTime = timestampFromProto(proto.disable_time());
    for (const auto& item : proto.devices()) {
        fromProto(item, result.devices.emplace_back());
    }
    for (const auto& item : proto.providers()) {
        fromProto(item, result.providers.emplace_back());
    }
}

void fromProto(const ::nakama::api::AccountRefresh& proto, [[maybe_unused]] NAccountRefresh& result) {
    result.token = static_cast<decltype(result.token)>(proto.token());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AccountApple& proto, [[maybe_unused]] NAccountApple& result) {
    result.token = static_cast<decltype(result.token)>(proto.token());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AccountCustom& proto, [[maybe_unused]] NAccountCustom& result) {
    result.id = static_cast<decltype(result.id)>(proto.id());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AccountEmail& proto, [[maybe_unused]] NAccountEmail& result) {
    result.email = static_cast<decltype(result.email)>(proto.email());
    result.password = static_cast<decltype(result.password)>(proto.password());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AccountFacebook& proto, [[maybe_unused]] NAccountFacebook& result) {
    result.token = static_cast<decltype(result.token)>(proto.token());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AccountFacebookInstantGame& proto, [[maybe_unused]] NAccountFacebookInstantGame& result) {
    result.signedPlayerInfo = static_cast<decltype(result.signedPlayerInfo)>(proto.signed_player_info());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AccountGameCenter& proto, [[maybe_unused]] NAccountGameCenter& result) {
    result.playerId = static_cast<decltype(result.playerId)>(proto.player_id());
    result.bundleId = static_cast<decltype(result.bundleId)>(proto.bundle_id());
    result.timestampSeconds = static_cast<decltype(result.timestampSeconds)>(proto.timestamp_seconds());
    result.salt = static_cast<decltype(result.salt)>(proto.salt());
    result.signature = static_cast<decltype(result.signature)>(proto.signature());
    result.publicKeyUrl = static_cast<decltype(result.publicKeyUrl)>(proto.public_key_url());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AccountGoogle& proto, [[maybe_unused]] NAccountGoogle& result) {
    result.token = static_cast<decltype(result.token)>(proto.token());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AccountProvider& proto, [[maybe_unused]] NAccountProvider& result) {
    result.provider = static_cast<decltype(result.provider)>(proto.provider());
    if (proto.has_payload()) structFromProto(proto.payload(), result.payload);
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AccountSteam& proto, [[maybe_unused]] NAccountSteam& result) {
    result.token = static_cast<decltype(result.token)>(proto.token());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::AddFriendsRequest& proto, [[maybe_unused]] NAddFriendsRequest& result) {
    result.metadata = static_cast<decltype(result.metadata)>(proto.metadata());
    for (const auto& item : proto.ids()) {
        result.ids.push_back(static_cast<typename decltype(result.ids)::value_type>(item));
    }
    for (const auto& item : proto.usernames()) {
        result.usernames.push_back(static_cast<typename decltype(result.usernames)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::AddGroupUsersRequest& proto, [[maybe_unused]] NAddGroupUsersRequest& result) {
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    for (const auto& item : proto.user_ids()) {
        result.userIds.push_back(static_cast<typename decltype(result.userIds)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::SessionRefreshRequest& proto, [[maybe_unused]] NSessionRefreshRequest& result) {
    result.token = static_cast<decltype(result.token)>(proto.token());
    for (const auto& pair : proto.vars()) {
        result.vars[pair.first] = static_cast<typename decltype(result.vars)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::SessionLogoutRequest& proto, [[maybe_unused]] NSessionLogoutRequest& result) {
    result.token = static_cast<decltype(result.token)>(proto.token());
    result.refreshToken = static_cast<decltype(result.refreshToken)>(proto.refresh_token());
}

void fromProto(const ::nakama::api::AuthenticateAppleRequest& proto, [[maybe_unused]] NAuthenticateAppleRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_create()) result.create = static_cast<typename decltype(result.create)::value_type>(proto.create().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
    if (proto.has_import_email()) result.importEmail = static_cast<typename decltype(result.importEmail)::value_type>(proto.import_email().value());
}

void fromProto(const ::nakama::api::AuthenticateCustomRequest& proto, [[maybe_unused]] NAuthenticateCustomRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_create()) result.create = static_cast<typename decltype(result.create)::value_type>(proto.create().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
}

void fromProto(const ::nakama::api::AuthenticateDeviceRequest& proto, [[maybe_unused]] NAuthenticateDeviceRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_create()) result.create = static_cast<typename decltype(result.create)::value_type>(proto.create().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
}

void fromProto(const ::nakama::api::AuthenticateEmailRequest& proto, [[maybe_unused]] NAuthenticateEmailRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_create()) result.create = static_cast<typename decltype(result.create)::value_type>(proto.create().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
}

void fromProto(const ::nakama::api::AuthenticateFacebookRequest& proto, [[maybe_unused]] NAuthenticateFacebookRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_create()) result.create = static_cast<typename decltype(result.create)::value_type>(proto.create().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
    if (proto.has_sync()) result.sync = static_cast<typename decltype(result.sync)::value_type>(proto.sync().value());
    if (proto.has_import_email()) result.importEmail = static_cast<typename decltype(result.importEmail)::value_type>(proto.import_email().value());
}

void fromProto(const ::nakama::api::AuthenticateFacebookInstantGameRequest& proto, [[maybe_unused]] NAuthenticateFacebookInstantGameRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_create()) result.create = static_cast<typename decltype(result.create)::value_type>(proto.create().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
}

void fromProto(const ::nakama::api::AuthenticateGameCenterRequest& proto, [[maybe_unused]] NAuthenticateGameCenterRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_create()) result.create = static_cast<typename decltype(result.create)::value_type>(proto.create().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
}

void fromProto(const ::nakama::api::AuthenticateGoogleRequest& proto, [[maybe_unused]] NAuthenticateGoogleRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_create()) result.create = static_cast<typename decltype(result.create)::value_type>(proto.create().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
    if (proto.has_import_email()) result.importEmail = static_cast<typename decltype(result.importEmail)::value_type>(proto.import_email().value());
}

void fromProto(const ::nakama::api::AuthenticateRequest& proto, [[maybe_unused]] NAuthenticateRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_create()) result.create = static_cast<typename decltype(result.create)::value_type>(proto.create().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
}

void fromProto(const ::nakama::api::AuthenticateSteamRequest& proto, [[maybe_unused]] NAuthenticateSteamRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_create()) result.create = static_cast<typename decltype(result.create)::value_type>(proto.create().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
    if (proto.has_sync()) result.sync = static_cast<typename decltype(result.sync)::value_type>(proto.sync().value());
}

void fromProto(const ::nakama::api::BanGroupUsersRequest& proto, [[maybe_unused]] NBanGroupUsersRequest& result) {
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    for (const auto& item : proto.user_ids()) {
        result.userIds.push_back(static_cast<typename decltype(result.userIds)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::BlockFriendsRequest& proto, [[maybe_unused]] NBlockFriendsRequest& result) {
    for (const auto& item : proto.ids()) {
        result.ids.push_back(static_cast<typename decltype(result.ids)::value_type>(item));
    }
    for (const auto& item : proto.usernames()) {
        result.usernames.push_back(static_cast<typename decltype(result.usernames)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::ChannelMessage& proto, [[maybe_unused]] NChannelMessage& result) {
    result.channelId = static_cast<decltype(result.channelId)>(proto.channel_id());
    result.messageId = static_cast<decltype(result.messageId)>(proto.message_id());
    if (proto.has_code()) result.code = static_cast<typename decltype(result.code)::value_type>(proto.code().value());
    result.senderId = static_cast<decltype(result.senderId)>(proto.sender_id());
    result.username = static_cast<decltype(result.username)>(proto.username());
    result.content = static_cast<decltype(result.content)>(proto.content());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_update_time()) result.updateTime = timestampFromProto(proto.update_time());
    if (proto.has_persistent()) result.persistent = static_cast<typename decltype(result.persistent)::value_type>(proto.persistent().value());
    result.roomName = static_cast<decltype(result.roomName)>(proto.room_name());
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    result.userIdOne = static_cast<decltype(result.userIdOne)>(proto.user_id_one());
    result.userIdTwo = static_cast<decltype(result.userIdTwo)>(proto.user_id_two());
}

void fromProto(const ::nakama::api::ChannelMessageList& proto, [[maybe_unused]] NChannelMessageList& result) {
    result.nextCursor = static_cast<decltype(result.nextCursor)>(proto.next_cursor());
    result.prevCursor = static_cast<decltype(result.prevCursor)>(proto.prev_cursor());
    result.cacheableCursor = static_cast<decltype(result.cacheableCursor)>(proto.cacheable_cursor());
    for (const auto& item : proto.messages()) {
        fromProto(item, result.messages.emplace_back());
    }
}

void fromProto(const ::nakama::api::CreateGroupRequest& proto, [[maybe_unused]] NCreateGroupRequest& result) {
    result.name = static_cast<decltype(result.name)>(proto.name());
    result.description = static_cast<decltype(result.description)>(proto.description());
    result.langTag = static_cast<decltype(result.langTag)>(proto.lang_tag());
    result.avatarUrl = static_cast<decltype(result.avatarUrl)>(proto.avatar_url());
    result.open = static_cast<decltype(result.open)>(proto.open());
    result.maxCount = static_cast<decltype(result.maxCount)>(proto.max_count());
}

void fromProto(const ::nakama::api::DeleteFriendsRequest& proto, [[maybe_unused]] NDeleteFriendsRequest& result) {
    for (const auto& item : proto.ids()) {
        result.ids.push_back(static_cast<typename decltype(result.ids)::value_type>(item));
    }
    for (const auto& item : proto.usernames()) {
        result.usernames.push_back(static_cast<typename decltype(result.usernames)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::DeleteGroupRequest& proto, [[maybe_unused]] NDeleteGroupRequest& result) {
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
}

void fromProto(const ::nakama::api::DeleteLeaderboardRecordRequest& proto, [[maybe_unused]] NDeleteLeaderboardRecordRequest& result) {
    result.leaderboardId = static_cast<decltype(result.leaderboardId)>(proto.leaderboard_id());
}

void fromProto(const ::nakama::api::DeleteNotificationsRequest& proto, [[maybe_unused]] NDeleteNotificationsRequest& result) {
    for (const auto& item : proto.ids()) {
        result.ids.push_back(static_cast<typename decltype(result.ids)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::DeleteTournamentRecordRequest& proto, [[maybe_unused]] NDeleteTournamentRecordRequest& result) {
    result.tournamentId = static_cast<decltype(result.tournamentId)>(proto.tournament_id());
}

void fromProto(const ::nakama::api::DeleteStorageObjectId& proto, [[maybe_unused]] NDeleteStorageObjectId& result) {
    result.collection = static_cast<decltype(result.collection)>(proto.collection());
    result.key = static_cast<decltype(result.key)>(proto.key());
    result.version = static_cast<decltype(result.version)>(proto.version());
}

void fromProto(const ::nakama::api::DeleteStorageObjectsRequest& proto, [[maybe_unused]] NDeleteStorageObjectsRequest& result) {
    for (const auto& item : proto.object_ids()) {
        fromProto(item, result.objectIds.emplace_back());
    }
}

void fromProto(const ::nakama::api::Event& proto, [[maybe_unused]] NEvent& result) {
    result.name = static_cast<decltype(result.name)>(proto.name());
    if (proto.has_timestamp()) result.timestamp = timestampFromProto(proto.timestamp());
    result.external = static_cast<decltype(result.external)>(proto.external());
    for (const auto& pair : proto.properties()) {
        result.properties[pair.first] = static_cast<typename decltype(result.properties)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::api::Friend& proto, [[maybe_unused]] NFriend& result) {
    if (proto.has_user()) fromProto(proto.user(), result.user);
    if (proto.has_state()) result.state = static_cast<typename decltype(result.state)::value_type>(proto.state().value());
    if (proto.has_update_time()) result.updateTime = timestampFromProto(proto.update_time());
    result.metadata = static_cast<decltype(result.metadata)>(proto.metadata());
}

void fromProto(const ::nakama::api::FriendList& proto, [[maybe_unused]] NFriendList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    for (const auto& item : proto.friends()) {
        fromProto(item, result.friends.emplace_back());
    }
}

void fromProto(const ::nakama::api::FriendsOfFriendsList_FriendOfFriend& proto, [[maybe_unused]] NFriendsOfFriendsListFriendOfFriend& result) {
    result.referrer = static_cast<decltype(result.referrer)>(proto.referrer());
    if (proto.has_user()) fromProto(proto.user(), result.user);
}

void fromProto(const ::nakama::api::FriendsOfFriendsList& proto, [[maybe_unused]] NFriendsOfFriendsList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    for (const auto& item : proto.friends_of_friends()) {
        fromProto(item, result.friendsOfFriends.emplace_back());
    }
}

void fromProto(const ::nakama::api::GetUsersRequest& proto, [[maybe_unused]] NGetUsersRequest& result) {
    for (const auto& item : proto.ids()) {
        result.ids.push_back(static_cast<typename decltype(result.ids)::value_type>(item));
    }
    for (const auto& item : proto.usernames()) {
        result.usernames.push_back(static_cast<typename decltype(result.usernames)::value_type>(item));
    }
    for (const auto& item : proto.facebook_ids()) {
        result.facebookIds.push_back(static_cast<typename decltype(result.facebookIds)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::GetSubscriptionRequest& proto, [[maybe_unused]] NGetSubscriptionRequest& result) {
    result.productId = static_cast<decltype(result.productId)>(proto.product_id());
}

void fromProto(const ::nakama::api::Group& proto, [[maybe_unused]] NGroup& result) {
    result.id = static_cast<decltype(result.id)>(proto.id());
    result.creatorId = static_cast<decltype(result.creatorId)>(proto.creator_id());
    result.name = static_cast<decltype(result.name)>(proto.name());
    result.description = static_cast<decltype(result.description)>(proto.description());
    result.langTag = static_cast<decltype(result.langTag)>(proto.lang_tag());
    result.metadata = static_cast<decltype(result.metadata)>(proto.metadata());
    result.avatarUrl = static_cast<decltype(result.avatarUrl)>(proto.avatar_url());
    if (proto.has_open()) result.open = static_cast<typename decltype(result.open)::value_type>(proto.open().value());
    result.edgeCount = static_cast<decltype(result.edgeCount)>(proto.edge_count());
    result.maxCount = static_cast<decltype(result.maxCount)>(proto.max_count());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_update_time()) result.updateTime = timestampFromProto(proto.update_time());
}

void fromProto(const ::nakama::api::GroupList& proto, [[maybe_unused]] NGroupList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    for (const auto& item : proto.groups()) {
        fromProto(item, result.groups.emplace_back());
    }
}

void fromProto(const ::nakama::api::GroupUserList_GroupUser& proto, [[maybe_unused]] NGroupUserListGroupUser& result) {
    if (proto.has_user()) fromProto(proto.user(), result.user);
    if (proto.has_state()) result.state = static_cast<typename decltype(result.state)::value_type>(proto.state().value());
}

void fromProto(const ::nakama::api::GroupUserList& proto, [[maybe_unused]] NGroupUserList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    for (const auto& item : proto.group_users()) {
        fromProto(item, result.groupUsers.emplace_back());
    }
}

void fromProto(const ::nakama::api::ImportFacebookFriendsRequest& proto, [[maybe_unused]] NImportFacebookFriendsRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_reset()) result.reset = static_cast<typename decltype(result.reset)::value_type>(proto.reset().value());
}

void fromProto(const ::nakama::api::ImportSteamFriendsRequest& proto, [[maybe_unused]] NImportSteamFriendsRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_reset()) result.reset = static_cast<typename decltype(result.reset)::value_type>(proto.reset().value());
}

void fromProto(const ::nakama::api::JoinGroupRequest& proto, [[maybe_unused]] NJoinGroupRequest& result) {
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
}

void fromProto(const ::nakama::api::JoinTournamentRequest& proto, [[maybe_unused]] NJoinTournamentRequest& result) {
    result.tournamentId = static_cast<decltype(result.tournamentId)>(proto.tournament_id());
}

void fromProto(const ::nakama::api::KickGroupUsersRequest& proto, [[maybe_unused]] NKickGroupUsersRequest& result) {
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    for (const auto& item : proto.user_ids()) {
        result.userIds.push_back(static_cast<typename decltype(result.userIds)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::Leaderboard& proto, [[maybe_unused]] NLeaderboard& result) {
    result.id = static_cast<decltype(result.id)>(proto.id());
    result.sortOrder = static_cast<decltype(result.sortOrder)>(proto.sort_order());
    result.operator_ = static_cast<decltype(result.operator_)>(proto.operator_());
    result.prevReset = static_cast<decltype(result.prevReset)>(proto.prev_reset());
    result.nextReset = static_cast<decltype(result.nextReset)>(proto.next_reset());
    result.metadata = static_cast<decltype(result.metadata)>(proto.metadata());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    result.authoritative = static_cast<decltype(result.authoritative)>(proto.authoritative());
}

void fromProto(const ::nakama::api::LeaderboardList& proto, [[maybe_unused]] NLeaderboardList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    for (const auto& item : proto.leaderboards()) {
        fromProto(item, result.leaderboards.emplace_back());
    }
}

void fromProto(const ::nakama::api::LeaderboardRecord& proto, [[maybe_unused]] NLeaderboardRecord& result) {
    result.leaderboardId = static_cast<decltype(result.leaderboardId)>(proto.leaderboard_id());
    result.ownerId = static_cast<decltype(result.ownerId)>(proto.owner_id());
    if (proto.has_username()) result.username = proto.username().value();
    result.score = static_cast<decltype(result.score)>(proto.score());
    result.subscore = static_cast<decltype(result.subscore)>(proto.subscore());
    result.numScore = static_cast<decltype(result.numScore)>(proto.num_score());
    result.metadata = static_cast<decltype(result.metadata)>(proto.metadata());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_update_time()) result.updateTime = timestampFromProto(proto.update_time());
    if (proto.has_expiry_time()) result.expiryTime = timestampFromProto(proto.expiry_time());
    result.rank = static_cast<decltype(result.rank)>(proto.rank());
    result.maxNumScore = static_cast<decltype(result.maxNumScore)>(proto.max_num_score());
}

void fromProto(const ::nakama::api::LeaderboardRecordList& proto, [[maybe_unused]] NLeaderboardRecordList& result) {
    result.nextCursor = static_cast<decltype(result.nextCursor)>(proto.next_cursor());
    result.prevCursor = static_cast<decltype(result.prevCursor)>(proto.prev_cursor());
    result.rankCount = static_cast<decltype(result.rankCount)>(proto.rank_count());
    for (const auto& item : proto.records()) {
        fromProto(item, result.records.emplace_back());
    }
    for (const auto& item : proto.owner_records()) {
        fromProto(item, result.ownerRecords.emplace_back());
    }
}

void fromProto(const ::nakama::api::LeaveGroupRequest& proto, [[maybe_unused]] NLeaveGroupRequest& result) {
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
}

void fromProto(const ::nakama::api::LinkAppleRequest& proto, [[maybe_unused]] NLinkAppleRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_import_email()) result.importEmail = static_cast<typename decltype(result.importEmail)::value_type>(proto.import_email().value());
}

void fromProto(const ::nakama::api::LinkFacebookRequest& proto, [[maybe_unused]] NLinkFacebookRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_sync()) result.sync = static_cast<typename decltype(result.sync)::value_type>(proto.sync().value());
    if (proto.has_import_email()) result.importEmail = static_cast<typename decltype(result.importEmail)::value_type>(proto.import_email().value());
}

void fromProto(const ::nakama::api::LinkGoogleRequest& proto, [[maybe_unused]] NLinkGoogleRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_import_email()) result.importEmail = static_cast<typename decltype(result.importEmail)::value_type>(proto.import_email().value());
}

void fromProto(const ::nakama::api::LinkSteamRequest& proto, [[maybe_unused]] NLinkSteamRequest& result) {
    if (proto.has_account()) fromProto(proto.account(), result.account);
    if (proto.has_sync()) result.sync = static_cast<typename decltype(result.sync)::value_type>(proto.sync().value());
}

void fromProto(const ::nakama::api::ListChannelMessagesRequest& proto, [[maybe_unused]] NListChannelMessagesRequest& result) {
    result.channelId = static_cast<decltype(result.channelId)>(proto.channel_id());
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    if (proto.has_forward()) result.forward = static_cast<typename decltype(result.forward)::value_type>(proto.forward().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
}

void fromProto(const ::nakama::api::ListFriendsRequest& proto, [[maybe_unused]] NListFriendsRequest& result) {
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    if (proto.has_state()) result.state = static_cast<typename decltype(result.state)::value_type>(proto.state().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
}

void fromProto(const ::nakama::api::ListFriendsOfFriendsRequest& proto, [[maybe_unused]] NListFriendsOfFriendsRequest& result) {
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
}

void fromProto(const ::nakama::api::ListGroupsRequest& proto, [[maybe_unused]] NListGroupsRequest& result) {
    result.name = static_cast<decltype(result.name)>(proto.name());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    result.langTag = static_cast<decltype(result.langTag)>(proto.lang_tag());
    if (proto.has_members()) result.members = static_cast<typename decltype(result.members)::value_type>(proto.members().value());
    if (proto.has_open()) result.open = static_cast<typename decltype(result.open)::value_type>(proto.open().value());
}

void fromProto(const ::nakama::api::ListGroupUsersRequest& proto, [[maybe_unused]] NListGroupUsersRequest& result) {
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    if (proto.has_state()) result.state = static_cast<typename decltype(result.state)::value_type>(proto.state().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
}

void fromProto(const ::nakama::api::ListLeaderboardRecordsAroundOwnerRequest& proto, [[maybe_unused]] NListLeaderboardRecordsAroundOwnerRequest& result) {
    result.leaderboardId = static_cast<decltype(result.leaderboardId)>(proto.leaderboard_id());
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    result.ownerId = static_cast<decltype(result.ownerId)>(proto.owner_id());
    if (proto.has_expiry()) result.expiry = static_cast<typename decltype(result.expiry)::value_type>(proto.expiry().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
}

void fromProto(const ::nakama::api::ListLeaderboardRecordsRequest& proto, [[maybe_unused]] NListLeaderboardRecordsRequest& result) {
    result.leaderboardId = static_cast<decltype(result.leaderboardId)>(proto.leaderboard_id());
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    if (proto.has_expiry()) result.expiry = static_cast<typename decltype(result.expiry)::value_type>(proto.expiry().value());
    for (const auto& item : proto.owner_ids()) {
        result.ownerIds.push_back(static_cast<typename decltype(result.ownerIds)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::ListMatchesRequest& proto, [[maybe_unused]] NListMatchesRequest& result) {
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    if (proto.has_authoritative()) result.authoritative = static_cast<typename decltype(result.authoritative)::value_type>(proto.authoritative().value());
    if (proto.has_label()) result.label = proto.label().value();
    if (proto.has_min_size()) result.minSize = static_cast<typename decltype(result.minSize)::value_type>(proto.min_size().value());
    if (proto.has_max_size()) result.maxSize = static_cast<typename decltype(result.maxSize)::value_type>(proto.max_size().value());
    if (proto.has_query()) result.query = proto.query().value();
}

void fromProto(const ::nakama::api::ListNotificationsRequest& proto, [[maybe_unused]] NListNotificationsRequest& result) {
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    result.cacheableCursor = static_cast<decltype(result.cacheableCursor)>(proto.cacheable_cursor());
}

void fromProto(const ::nakama::api::ListStorageObjectsRequest& proto, [[maybe_unused]] NListStorageObjectsRequest& result) {
    result.userId = static_cast<decltype(result.userId)>(proto.user_id());
    result.collection = static_cast<decltype(result.collection)>(proto.collection());
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
}

void fromProto(const ::nakama::api::ListSubscriptionsRequest& proto, [[maybe_unused]] NListSubscriptionsRequest& result) {
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
}

void fromProto(const ::nakama::api::ListTournamentRecordsAroundOwnerRequest& proto, [[maybe_unused]] NListTournamentRecordsAroundOwnerRequest& result) {
    result.tournamentId = static_cast<decltype(result.tournamentId)>(proto.tournament_id());
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    result.ownerId = static_cast<decltype(result.ownerId)>(proto.owner_id());
    if (proto.has_expiry()) result.expiry = static_cast<typename decltype(result.expiry)::value_type>(proto.expiry().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
}

void fromProto(const ::nakama::api::ListTournamentRecordsRequest& proto, [[maybe_unused]] NListTournamentRecordsRequest& result) {
    result.tournamentId = static_cast<decltype(result.tournamentId)>(proto.tournament_id());
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    if (proto.has_expiry()) result.expiry = static_cast<typename decltype(result.expiry)::value_type>(proto.expiry().value());
    for (const auto& item : proto.owner_ids()) {
        result.ownerIds.push_back(static_cast<typename decltype(result.ownerIds)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::ListTournamentsRequest& proto, [[maybe_unused]] NListTournamentsRequest& result) {
    if (proto.has_category_start()) result.categoryStart = static_cast<typename decltype(result.categoryStart)::value_type>(proto.category_start().value());
    if (proto.has_category_end()) result.categoryEnd = static_cast<typename decltype(result.categoryEnd)::value_type>(proto.category_end().value());
    if (proto.has_start_time()) result.startTime = static_cast<typename decltype(result.startTime)::value_type>(proto.start_time().value());
    if (proto.has_end_time()) result.endTime = static_cast<typename decltype(result.endTime)::value_type>(proto.end_time().value());
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
}

void fromProto(const ::nakama::api::ListUserGroupsRequest& proto, [[maybe_unused]] NListUserGroupsRequest& result) {
    result.userId = static_cast<decltype(result.userId)>(proto.user_id());
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    if (proto.has_state()) result.state = static_cast<typename decltype(result.state)::value_type>(proto.state().value());
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
}

void fromProto(const ::nakama::api::Match& proto, [[maybe_unused]] NMatch& result) {
    result.matchId = static_cast<decltype(result.matchId)>(proto.match_id());
    result.authoritative = static_cast<decltype(result.authoritative)>(proto.authoritative());
    if (proto.has_label()) result.label = proto.label().value();
    result.size = static_cast<decltype(result.size)>(proto.size());
    result.tickRate = static_cast<decltype(result.tickRate)>(proto.tick_rate());
    result.handlerName = static_cast<decltype(result.handlerName)>(proto.handler_name());
}

void fromProto(const ::nakama::api::MatchList& proto, [[maybe_unused]] NMatchList& result) {
    for (const auto& item : proto.matches()) {
        fromProto(item, result.matches.emplace_back());
    }
}

void fromProto(const ::nakama::api::MatchmakerCompletionStats& proto, [[maybe_unused]] NMatchmakerCompletionStats& result) {
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_complete_time()) result.completeTime = timestampFromProto(proto.complete_time());
}

void fromProto(const ::nakama::api::MatchmakerStats& proto, [[maybe_unused]] NMatchmakerStats& result) {
    result.ticketCount = static_cast<decltype(result.ticketCount)>(proto.ticket_count());
    if (proto.has_oldest_ticket_create_time()) result.oldestTicketCreateTime = timestampFromProto(proto.oldest_ticket_create_time());
    for (const auto& item : proto.completions()) {
        fromProto(item, result.completions.emplace_back());
    }
}

void fromProto(const ::nakama::api::Notification& proto, [[maybe_unused]] NNotification& result) {
    result.id = static_cast<decltype(result.id)>(proto.id());
    result.subject = static_cast<decltype(result.subject)>(proto.subject());
    result.content = static_cast<decltype(result.content)>(proto.content());
    result.code = static_cast<decltype(result.code)>(proto.code());
    result.senderId = static_cast<decltype(result.senderId)>(proto.sender_id());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    result.persistent = static_cast<decltype(result.persistent)>(proto.persistent());
}

void fromProto(const ::nakama::api::NotificationList& proto, [[maybe_unused]] NNotificationList& result) {
    result.cacheableCursor = static_cast<decltype(result.cacheableCursor)>(proto.cacheable_cursor());
    for (const auto& item : proto.notifications()) {
        fromProto(item, result.notifications.emplace_back());
    }
}

void fromProto(const ::nakama::api::PromoteGroupUsersRequest& proto, [[maybe_unused]] NPromoteGroupUsersRequest& result) {
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    for (const auto& item : proto.user_ids()) {
        result.userIds.push_back(static_cast<typename decltype(result.userIds)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::DemoteGroupUsersRequest& proto, [[maybe_unused]] NDemoteGroupUsersRequest& result) {
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    for (const auto& item : proto.user_ids()) {
        result.userIds.push_back(static_cast<typename decltype(result.userIds)::value_type>(item));
    }
}

void fromProto(const ::nakama::api::ReadStorageObjectId& proto, [[maybe_unused]] NReadStorageObjectId& result) {
    result.collection = static_cast<decltype(result.collection)>(proto.collection());
    result.key = static_cast<decltype(result.key)>(proto.key());
    result.userId = static_cast<decltype(result.userId)>(proto.user_id());
}

void fromProto(const ::nakama::api::ReadStorageObjectsRequest& proto, [[maybe_unused]] NReadStorageObjectsRequest& result) {
    for (const auto& item : proto.object_ids()) {
        fromProto(item, result.objectIds.emplace_back());
    }
}

void fromProto(const ::nakama::api::Rpc& proto, [[maybe_unused]] NRpc& result) {
    result.id = static_cast<decltype(result.id)>(proto.id());
    result.payload = static_cast<decltype(result.payload)>(proto.payload());
    result.httpKey = static_cast<decltype(result.httpKey)>(proto.http_key());
}

void fromProto(const ::nakama::api::StorageObject& proto, [[maybe_unused]] NStorageObject& result) {
    result.collection = static_cast<decltype(result.collection)>(proto.collection());
    result.key = static_cast<decltype(result.key)>(proto.key());
    result.userId = static_cast<decltype(result.userId)>(proto.user_id());
    result.value = static_cast<decltype(result.value)>(proto.value());
    result.version = static_cast<decltype(result.version)>(proto.version());
    result.permissionRead = static_cast<decltype(result.permissionRead)>(proto.permission_read());
    result.permissionWrite = static_cast<decltype(result.permissionWrite)>(proto.permission_write());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_update_time()) result.updateTime = timestampFromProto(proto.update_time());
}

void fromProto(const ::nakama::api::StorageObjectAck& proto, [[maybe_unused]] NStorageObjectAck& result) {
    result.collection = static_cast<decltype(result.collection)>(proto.collection());
    result.key = static_cast<decltype(result.key)>(proto.key());
    result.version = static_cast<decltype(result.version)>(proto.version());
    result.userId = static_cast<decltype(result.userId)>(proto.user_id());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_update_time()) result.updateTime = timestampFromProto(proto.update_time());
}

void fromProto(const ::nakama::api::StorageObjectAcks& proto, [[maybe_unused]] NStorageObjectAcks& result) {
    for (const auto& item : proto.acks()) {
        fromProto(item, result.acks.emplace_back());
    }
}

void fromProto(const ::nakama::api::StorageObjects& proto, [[maybe_unused]] NStorageObjects& result) {
    for (const auto& item : proto.objects()) {
        fromProto(item, result.objects.emplace_back());
    }
}

void fromProto(const ::nakama::api::StorageObjectList& proto, [[maybe_unused]] NStorageObjectList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    for (const auto& item : proto.objects()) {
        fromProto(item, result.objects.emplace_back());
    }
}

void fromProto(const ::nakama::api::Tournament& proto, [[maybe_unused]] NTournament& result) {
    result.id = static_cast<decltype(result.id)>(proto.id());
    result.title = static_cast<decltype(result.title)>(proto.title());
    result.description = static_cast<decltype(result.description)>(proto.description());
    result.category = static_cast<decltype(result.category)>(proto.category());
    result.sortOrder = static_cast<decltype(result.sortOrder)>(proto.sort_order());
    result.size = static_cast<decltype(result.size)>(proto.size());
    result.maxSize = static_cast<decltype(result.maxSize)>(proto.max_size());
    result.maxNumScore = static_cast<decltype(result.maxNumScore)>(proto.max_num_score());
    result.canEnter = static_cast<decltype(result.canEnter)>(proto.can_enter());
    result.endActive = static_cast<decltype(result.endActive)>(proto.end_active());
    result.nextReset = static_cast<decltype(result.nextReset)>(proto.next_reset());
    result.metadata = static_cast<decltype(result.metadata)>(proto.metadata());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_start_time()) result.startTime = timestampFromProto(proto.start_time());
    if (proto.has_end_time()) result.endTime = timestampFromProto(proto.end_time());
    result.duration = static_cast<decltype(result.duration)>(proto.duration());
    result.startActive = static_cast<decltype(result.startActive)>(proto.start_active());
    result.prevReset = static_cast<decltype(result.prevReset)>(proto.prev_reset());
    result.operator_ = static_cast<decltype(result.operator_)>(proto.operator_());
    result.authoritative = static_cast<decltype(result.authoritative)>(proto.authoritative());
    result.joinRequired = static_cast<decltype(result.joinRequired)>(proto.join_required());
}

void fromProto(const ::nakama::api::TournamentList& proto, [[maybe_unused]] NTournamentList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    for (const auto& item : proto.tournaments()) {
        fromProto(item, result.tournaments.emplace_back());
    }
}

void fromProto(const ::nakama::api::TournamentRecordList& proto, [[maybe_unused]] NTournamentRecordList& result) {
    result.nextCursor = static_cast<decltype(result.nextCursor)>(proto.next_cursor());
    result.prevCursor = static_cast<decltype(result.prevCursor)>(proto.prev_cursor());
    result.rankCount = static_cast<decltype(result.rankCount)>(proto.rank_count());
    for (const auto& item : proto.records()) {
        fromProto(item, result.records.emplace_back());
    }
    for (const auto& item : proto.owner_records()) {
        fromProto(item, result.ownerRecords.emplace_back());
    }
}

void fromProto(const ::nakama::api::UpdateAccountRequest& proto, [[maybe_unused]] NUpdateAccountRequest& result) {
    if (proto.has_username()) result.username = proto.username().value();
    if (proto.has_display_name()) result.displayName = proto.display_name().value();
    if (proto.has_avatar_url()) result.avatarUrl = proto.avatar_url().value();
    if (proto.has_lang_tag()) result.langTag = proto.lang_tag().value();
    if (proto.has_location()) result.location = proto.location().value();
    if (proto.has_timezone()) result.timezone = proto.timezone().value();
}

void fromProto(const ::nakama::api::UpdateGroupRequest& proto, [[maybe_unused]] NUpdateGroupRequest& result) {
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    if (proto.has_name()) result.name = proto.name().value();
    if (proto.has_description()) result.description = proto.description().value();
    if (proto.has_lang_tag()) result.langTag = proto.lang_tag().value();
    if (proto.has_avatar_url()) result.avatarUrl = proto.avatar_url().value();
    if (proto.has_open()) result.open = static_cast<typename decltype(result.open)::value_type>(proto.open().value());
}

void fromProto(const ::nakama::api::UserGroupList_UserGroup& proto, [[maybe_unused]] NUserGroupListUserGroup& result) {
    if (proto.has_group()) fromProto(proto.group(), result.group);
    if (proto.has_state()) result.state = static_cast<typename decltype(result.state)::value_type>(proto.state().value());
}

void fromProto(const ::nakama::api::UserGroupList& proto, [[maybe_unused]] NUserGroupList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    for (const auto& item : proto.user_groups()) {
        fromProto(item, result.userGroups.emplace_back());
    }
}

void fromProto(const ::nakama::api::Users& proto, [[maybe_unused]] NUsers& result) {
    for (const auto& item : proto.users()) {
        fromProto(item, result.users.emplace_back());
    }
}

void fromProto(const ::nakama::api::ValidatePurchaseAppleRequest& proto, [[maybe_unused]] NValidatePurchaseAppleRequest& result) {
    result.receipt = static_cast<decltype(result.receipt)>(proto.receipt());
    if (proto.has_persist()) result.persist = static_cast<typename decltype(result.persist)::value_type>(proto.persist().value());
}

void fromProto(const ::nakama::api::ValidateSubscriptionAppleRequest& proto, [[maybe_unused]] NValidateSubscriptionAppleRequest& result) {
    result.receipt = static_cast<decltype(result.receipt)>(proto.receipt());
    if (proto.has_persist()) result.persist = static_cast<typename decltype(result.persist)::value_type>(proto.persist().value());
}

void fromProto(const ::nakama::api::ValidatePurchaseGoogleRequest& proto, [[maybe_unused]] NValidatePurchaseGoogleRequest& result) {
    result.purchase = static_cast<decltype(result.purchase)>(proto.purchase());
    if (proto.has_persist()) result.persist = static_cast<typename decltype(result.persist)::value_type>(proto.persist().value());
}

void fromProto(const ::nakama::api::ValidateSubscriptionGoogleRequest& proto, [[maybe_unused]] NValidateSubscriptionGoogleRequest& result) {
    result.receipt = static_cast<decltype(result.receipt)>(proto.receipt());
    if (proto.has_persist()) result.persist = static_cast<typename decltype(result.persist)::value_type>(proto.persist().value());
}

void fromProto(const ::nakama::api::ValidatePurchaseHuaweiRequest& proto, [[maybe_unused]] NValidatePurchaseHuaweiRequest& result) {
    result.purchase = static_cast<decltype(result.purchase)>(proto.purchase());
    result.signature = static_cast<decltype(result.signature)>(proto.signature());
    if (proto.has_persist()) result.persist = static_cast<typename decltype(result.persist)::value_type>(proto.persist().value());
}

void fromProto(const ::nakama::api::ValidatePurchaseFacebookInstantRequest& proto, [[maybe_unused]] NValidatePurchaseFacebookInstantRequest& result) {
    result.signedRequest = static_cast<decltype(result.signedRequest)>(proto.signed_request());
    if (proto.has_persist()) result.persist = static_cast<typename decltype(result.persist)::value_type>(proto.persist().value());
}

void fromProto(const ::nakama::api::ValidatePurchaseSamsungRequest& proto, [[maybe_unused]] NValidatePurchaseSamsungRequest& result) {
    result.purchaseId = static_cast<decltype(result.purchaseId)>(proto.purchase_id());
    if (proto.has_persist()) result.persist = static_cast<typename decltype(result.persist)::value_type>(proto.persist().value());
}

void fromProto(const ::nakama::api::ValidateIAPPurchaseRequest& proto, [[maybe_unused]] NValidateIAPPurchaseRequest& result) {
    result.provider = static_cast<decltype(result.provider)>(proto.provider());
    if (proto.has_payload()) structFromProto(proto.payload(), result.payload);
    if (proto.has_persist()) result.persist = static_cast<typename decltype(result.persist)::value_type>(proto.persist().value());
}

void fromProto(const ::nakama::api::ValidateIAPSubscriptionRequest& proto, [[maybe_unused]] NValidateIAPSubscriptionRequest& result) {
    result.provider = static_cast<decltype(result.provider)>(proto.provider());
    if (proto.has_payload()) structFromProto(proto.payload(), result.payload);
    if (proto.has_persist()) result.persist = static_cast<typename decltype(result.persist)::value_type>(proto.persist().value());
}

void fromProto(const ::nakama::api::ValidatedPurchase& proto, [[maybe_unused]] NValidatedPurchase& result) {
    result.userId = static_cast<decltype(result.userId)>(proto.user_id());
    result.productId = static_cast<decltype(result.productId)>(proto.product_id());
    result.transactionId = static_cast<decltype(result.transactionId)>(proto.transaction_id());
    result.store = static_cast<decltype(result.store)>(proto.store());
    if (proto.has_purchase_time()) result.purchaseTime = timestampFromProto(proto.purchase_time());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_update_time()) result.updateTime = timestampFromProto(proto.update_time());
    if (proto.has_refund_time()) result.refundTime = timestampFromProto(proto.refund_time());
    result.providerResponse = static_cast<decltype(result.providerResponse)>(proto.provider_response());
    result.environment = static_cast<decltype(result.environment)>(proto.environment());
    result.seenBefore = static_cast<decltype(result.seenBefore)>(proto.seen_before());
    result.provider = static_cast<decltype(result.provider)>(proto.provider());
}

void fromProto(const ::nakama::api::ValidatePurchaseResponse& proto, [[maybe_unused]] NValidatePurchaseResponse& result) {
    for (const auto& item : proto.validated_purchases()) {
        fromProto(item, result.validatedPurchases.emplace_back());
    }
}

void fromProto(const ::nakama::api::ValidatedSubscription& proto, [[maybe_unused]] NValidatedSubscription& result) {
    result.userId = static_cast<decltype(result.userId)>(proto.user_id());
    result.productId = static_cast<decltype(result.productId)>(proto.product_id());
    result.originalTransactionId = static_cast<decltype(result.originalTransactionId)>(proto.original_transaction_id());
    result.store = static_cast<decltype(result.store)>(proto.store());
    if (proto.has_purchase_time()) result.purchaseTime = timestampFromProto(proto.purchase_time());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_update_time()) result.updateTime = timestampFromProto(proto.update_time());
    result.environment = static_cast<decltype(result.environment)>(proto.environment());
    if (proto.has_expiry_time()) result.expiryTime = timestampFromProto(proto.expiry_time());
    if (proto.has_refund_time()) result.refundTime = timestampFromProto(proto.refund_time());
    result.providerResponse = static_cast<decltype(result.providerResponse)>(proto.provider_response());
    result.providerNotification = static_cast<decltype(result.providerNotification)>(proto.provider_notification());
    result.active = static_cast<decltype(result.active)>(proto.active());
    result.provider = static_cast<decltype(result.provider)>(proto.provider());
}

void fromProto(const ::nakama::api::ValidateSubscriptionResponse& proto, [[maybe_unused]] NValidateSubscriptionResponse& result) {
    if (proto.has_validated_subscription()) fromProto(proto.validated_subscription(), result.validatedSubscription);
}

void fromProto(const ::nakama::api::ValidateIAPPurchaseResponse& proto, [[maybe_unused]] NValidateIAPPurchaseResponse& result) {
    for (const auto& item : proto.purchase()) {
        fromProto(item, result.purchase.emplace_back());
    }
}

void fromProto(const ::nakama::api::ValidateIAPSubscriptionResponse& proto, [[maybe_unused]] NValidateIAPSubscriptionResponse& result) {
    for (const auto& item : proto.subscription()) {
        fromProto(item, result.subscription.emplace_back());
    }
}

void fromProto(const ::nakama::api::PurchaseList& proto, [[maybe_unused]] NPurchaseList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    result.prevCursor = static_cast<decltype(result.prevCursor)>(proto.prev_cursor());
    for (const auto& item : proto.validated_purchases()) {
        fromProto(item, result.validatedPurchases.emplace_back());
    }
}

void fromProto(const ::nakama::api::SubscriptionList& proto, [[maybe_unused]] NSubscriptionList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    result.prevCursor = static_cast<decltype(result.prevCursor)>(proto.prev_cursor());
    for (const auto& item : proto.validated_subscriptions()) {
        fromProto(item, result.validatedSubscriptions.emplace_back());
    }
}

void fromProto(const ::nakama::api::WriteLeaderboardRecordRequest_LeaderboardRecordWrite& proto, [[maybe_unused]] NWriteLeaderboardRecordRequestLeaderboardRecordWrite& result) {
    result.score = static_cast<decltype(result.score)>(proto.score());
    result.subscore = static_cast<decltype(result.subscore)>(proto.subscore());
    result.metadata = static_cast<decltype(result.metadata)>(proto.metadata());
    result.operator_ = static_cast<decltype(result.operator_)>(proto.operator_());
}

void fromProto(const ::nakama::api::WriteLeaderboardRecordRequest& proto, [[maybe_unused]] NWriteLeaderboardRecordRequest& result) {
    result.leaderboardId = static_cast<decltype(result.leaderboardId)>(proto.leaderboard_id());
    if (proto.has_record()) fromProto(proto.record(), result.record);
}

void fromProto(const ::nakama::api::WriteStorageObject& proto, [[maybe_unused]] NWriteStorageObject& result) {
    result.collection = static_cast<decltype(result.collection)>(proto.collection());
    result.key = static_cast<decltype(result.key)>(proto.key());
    result.value = static_cast<decltype(result.value)>(proto.value());
    result.version = static_cast<decltype(result.version)>(proto.version());
    if (proto.has_permission_read()) result.permissionRead = static_cast<typename decltype(result.permissionRead)::value_type>(proto.permission_read().value());
    if (proto.has_permission_write()) result.permissionWrite = static_cast<typename decltype(result.permissionWrite)::value_type>(proto.permission_write().value());
}

void fromProto(const ::nakama::api::WriteStorageObjectsRequest& proto, [[maybe_unused]] NWriteStorageObjectsRequest& result) {
    for (const auto& item : proto.objects()) {
        fromProto(item, result.objects.emplace_back());
    }
}

void fromProto(const ::nakama::api::WriteTournamentRecordRequest_TournamentRecordWrite& proto, [[maybe_unused]] NWriteTournamentRecordRequestTournamentRecordWrite& result) {
    result.score = static_cast<decltype(result.score)>(proto.score());
    result.subscore = static_cast<decltype(result.subscore)>(proto.subscore());
    result.metadata = static_cast<decltype(result.metadata)>(proto.metadata());
    result.operator_ = static_cast<decltype(result.operator_)>(proto.operator_());
}

void fromProto(const ::nakama::api::WriteTournamentRecordRequest& proto, [[maybe_unused]] NWriteTournamentRecordRequest& result) {
    result.tournamentId = static_cast<decltype(result.tournamentId)>(proto.tournament_id());
    if (proto.has_record()) fromProto(proto.record(), result.record);
}

void fromProto(const ::nakama::api::ListPartiesRequest& proto, [[maybe_unused]] NListPartiesRequest& result) {
    if (proto.has_limit()) result.limit = static_cast<typename decltype(result.limit)::value_type>(proto.limit().value());
    if (proto.has_open()) result.open = static_cast<typename decltype(result.open)::value_type>(proto.open().value());
    if (proto.has_query()) result.query = proto.query().value();
    if (proto.has_cursor()) result.cursor = proto.cursor().value();
}

void fromProto(const ::nakama::api::Party& proto, [[maybe_unused]] NParty& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    result.open = static_cast<decltype(result.open)>(proto.open());
    result.hidden = static_cast<decltype(result.hidden)>(proto.hidden());
    result.maxSize = static_cast<decltype(result.maxSize)>(proto.max_size());
    result.label = static_cast<decltype(result.label)>(proto.label());
}

void fromProto(const ::nakama::api::PartyList& proto, [[maybe_unused]] NPartyList& result) {
    result.cursor = static_cast<decltype(result.cursor)>(proto.cursor());
    for (const auto& item : proto.parties()) {
        fromProto(item, result.parties.emplace_back());
    }
}

NAKAMA_NAMESPACE_END
