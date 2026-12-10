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

#include <nakama-cpp/NTypes.gen.h>
#include "api/api.pb.h"

NAKAMA_NAMESPACE_BEGIN

void fromProto(const ::nakama::api::User& proto, NUser& result);
void fromProto(const ::nakama::api::AccountDevice& proto, NAccountDevice& result);
void fromProto(const ::nakama::api::AccountProviderIdentity& proto, NAccountProviderIdentity& result);
void fromProto(const ::nakama::api::Account& proto, NAccount& result);
void fromProto(const ::nakama::api::AccountRefresh& proto, NAccountRefresh& result);
void fromProto(const ::nakama::api::AccountApple& proto, NAccountApple& result);
void fromProto(const ::nakama::api::AccountCustom& proto, NAccountCustom& result);
void fromProto(const ::nakama::api::AccountEmail& proto, NAccountEmail& result);
void fromProto(const ::nakama::api::AccountFacebook& proto, NAccountFacebook& result);
void fromProto(const ::nakama::api::AccountFacebookInstantGame& proto, NAccountFacebookInstantGame& result);
void fromProto(const ::nakama::api::AccountGameCenter& proto, NAccountGameCenter& result);
void fromProto(const ::nakama::api::AccountGoogle& proto, NAccountGoogle& result);
void fromProto(const ::nakama::api::AccountProvider& proto, NAccountProvider& result);
void fromProto(const ::nakama::api::AccountSteam& proto, NAccountSteam& result);
void fromProto(const ::nakama::api::AddFriendsRequest& proto, NAddFriendsRequest& result);
void fromProto(const ::nakama::api::AddGroupUsersRequest& proto, NAddGroupUsersRequest& result);
void fromProto(const ::nakama::api::SessionRefreshRequest& proto, NSessionRefreshRequest& result);
void fromProto(const ::nakama::api::SessionLogoutRequest& proto, NSessionLogoutRequest& result);
void fromProto(const ::nakama::api::AuthenticateAppleRequest& proto, NAuthenticateAppleRequest& result);
void fromProto(const ::nakama::api::AuthenticateCustomRequest& proto, NAuthenticateCustomRequest& result);
void fromProto(const ::nakama::api::AuthenticateDeviceRequest& proto, NAuthenticateDeviceRequest& result);
void fromProto(const ::nakama::api::AuthenticateEmailRequest& proto, NAuthenticateEmailRequest& result);
void fromProto(const ::nakama::api::AuthenticateFacebookRequest& proto, NAuthenticateFacebookRequest& result);
void fromProto(const ::nakama::api::AuthenticateFacebookInstantGameRequest& proto, NAuthenticateFacebookInstantGameRequest& result);
void fromProto(const ::nakama::api::AuthenticateGameCenterRequest& proto, NAuthenticateGameCenterRequest& result);
void fromProto(const ::nakama::api::AuthenticateGoogleRequest& proto, NAuthenticateGoogleRequest& result);
void fromProto(const ::nakama::api::AuthenticateRequest& proto, NAuthenticateRequest& result);
void fromProto(const ::nakama::api::AuthenticateSteamRequest& proto, NAuthenticateSteamRequest& result);
void fromProto(const ::nakama::api::BanGroupUsersRequest& proto, NBanGroupUsersRequest& result);
void fromProto(const ::nakama::api::BlockFriendsRequest& proto, NBlockFriendsRequest& result);
void fromProto(const ::nakama::api::ChannelMessage& proto, NChannelMessage& result);
void fromProto(const ::nakama::api::ChannelMessageList& proto, NChannelMessageList& result);
void fromProto(const ::nakama::api::CreateGroupRequest& proto, NCreateGroupRequest& result);
void fromProto(const ::nakama::api::DeleteFriendsRequest& proto, NDeleteFriendsRequest& result);
void fromProto(const ::nakama::api::DeleteGroupRequest& proto, NDeleteGroupRequest& result);
void fromProto(const ::nakama::api::DeleteLeaderboardRecordRequest& proto, NDeleteLeaderboardRecordRequest& result);
void fromProto(const ::nakama::api::DeleteNotificationsRequest& proto, NDeleteNotificationsRequest& result);
void fromProto(const ::nakama::api::DeleteTournamentRecordRequest& proto, NDeleteTournamentRecordRequest& result);
void fromProto(const ::nakama::api::DeleteStorageObjectId& proto, NDeleteStorageObjectId& result);
void fromProto(const ::nakama::api::DeleteStorageObjectsRequest& proto, NDeleteStorageObjectsRequest& result);
void fromProto(const ::nakama::api::Event& proto, NEvent& result);
void fromProto(const ::nakama::api::Friend& proto, NFriend& result);
void fromProto(const ::nakama::api::FriendList& proto, NFriendList& result);
void fromProto(const ::nakama::api::FriendsOfFriendsList_FriendOfFriend& proto, NFriendsOfFriendsListFriendOfFriend& result);
void fromProto(const ::nakama::api::FriendsOfFriendsList& proto, NFriendsOfFriendsList& result);
void fromProto(const ::nakama::api::GetUsersRequest& proto, NGetUsersRequest& result);
void fromProto(const ::nakama::api::GetSubscriptionRequest& proto, NGetSubscriptionRequest& result);
void fromProto(const ::nakama::api::Group& proto, NGroup& result);
void fromProto(const ::nakama::api::GroupList& proto, NGroupList& result);
void fromProto(const ::nakama::api::GroupUserList_GroupUser& proto, NGroupUserListGroupUser& result);
void fromProto(const ::nakama::api::GroupUserList& proto, NGroupUserList& result);
void fromProto(const ::nakama::api::ImportFacebookFriendsRequest& proto, NImportFacebookFriendsRequest& result);
void fromProto(const ::nakama::api::ImportSteamFriendsRequest& proto, NImportSteamFriendsRequest& result);
void fromProto(const ::nakama::api::JoinGroupRequest& proto, NJoinGroupRequest& result);
void fromProto(const ::nakama::api::JoinTournamentRequest& proto, NJoinTournamentRequest& result);
void fromProto(const ::nakama::api::KickGroupUsersRequest& proto, NKickGroupUsersRequest& result);
void fromProto(const ::nakama::api::Leaderboard& proto, NLeaderboard& result);
void fromProto(const ::nakama::api::LeaderboardList& proto, NLeaderboardList& result);
void fromProto(const ::nakama::api::LeaderboardRecord& proto, NLeaderboardRecord& result);
void fromProto(const ::nakama::api::LeaderboardRecordList& proto, NLeaderboardRecordList& result);
void fromProto(const ::nakama::api::LeaveGroupRequest& proto, NLeaveGroupRequest& result);
void fromProto(const ::nakama::api::LinkAppleRequest& proto, NLinkAppleRequest& result);
void fromProto(const ::nakama::api::LinkFacebookRequest& proto, NLinkFacebookRequest& result);
void fromProto(const ::nakama::api::LinkGoogleRequest& proto, NLinkGoogleRequest& result);
void fromProto(const ::nakama::api::LinkSteamRequest& proto, NLinkSteamRequest& result);
void fromProto(const ::nakama::api::ListChannelMessagesRequest& proto, NListChannelMessagesRequest& result);
void fromProto(const ::nakama::api::ListFriendsRequest& proto, NListFriendsRequest& result);
void fromProto(const ::nakama::api::ListFriendsOfFriendsRequest& proto, NListFriendsOfFriendsRequest& result);
void fromProto(const ::nakama::api::ListGroupsRequest& proto, NListGroupsRequest& result);
void fromProto(const ::nakama::api::ListGroupUsersRequest& proto, NListGroupUsersRequest& result);
void fromProto(const ::nakama::api::ListLeaderboardRecordsAroundOwnerRequest& proto, NListLeaderboardRecordsAroundOwnerRequest& result);
void fromProto(const ::nakama::api::ListLeaderboardRecordsRequest& proto, NListLeaderboardRecordsRequest& result);
void fromProto(const ::nakama::api::ListMatchesRequest& proto, NListMatchesRequest& result);
void fromProto(const ::nakama::api::ListNotificationsRequest& proto, NListNotificationsRequest& result);
void fromProto(const ::nakama::api::ListStorageObjectsRequest& proto, NListStorageObjectsRequest& result);
void fromProto(const ::nakama::api::ListSubscriptionsRequest& proto, NListSubscriptionsRequest& result);
void fromProto(const ::nakama::api::ListTournamentRecordsAroundOwnerRequest& proto, NListTournamentRecordsAroundOwnerRequest& result);
void fromProto(const ::nakama::api::ListTournamentRecordsRequest& proto, NListTournamentRecordsRequest& result);
void fromProto(const ::nakama::api::ListTournamentsRequest& proto, NListTournamentsRequest& result);
void fromProto(const ::nakama::api::ListUserGroupsRequest& proto, NListUserGroupsRequest& result);
void fromProto(const ::nakama::api::Match& proto, NMatch& result);
void fromProto(const ::nakama::api::MatchList& proto, NMatchList& result);
void fromProto(const ::nakama::api::MatchmakerCompletionStats& proto, NMatchmakerCompletionStats& result);
void fromProto(const ::nakama::api::MatchmakerStats& proto, NMatchmakerStats& result);
void fromProto(const ::nakama::api::Notification& proto, NNotification& result);
void fromProto(const ::nakama::api::NotificationList& proto, NNotificationList& result);
void fromProto(const ::nakama::api::PromoteGroupUsersRequest& proto, NPromoteGroupUsersRequest& result);
void fromProto(const ::nakama::api::DemoteGroupUsersRequest& proto, NDemoteGroupUsersRequest& result);
void fromProto(const ::nakama::api::ReadStorageObjectId& proto, NReadStorageObjectId& result);
void fromProto(const ::nakama::api::ReadStorageObjectsRequest& proto, NReadStorageObjectsRequest& result);
void fromProto(const ::nakama::api::Rpc& proto, NRpc& result);
void fromProto(const ::nakama::api::StorageObject& proto, NStorageObject& result);
void fromProto(const ::nakama::api::StorageObjectAck& proto, NStorageObjectAck& result);
void fromProto(const ::nakama::api::StorageObjectAcks& proto, NStorageObjectAcks& result);
void fromProto(const ::nakama::api::StorageObjects& proto, NStorageObjects& result);
void fromProto(const ::nakama::api::StorageObjectList& proto, NStorageObjectList& result);
void fromProto(const ::nakama::api::Tournament& proto, NTournament& result);
void fromProto(const ::nakama::api::TournamentList& proto, NTournamentList& result);
void fromProto(const ::nakama::api::TournamentRecordList& proto, NTournamentRecordList& result);
void fromProto(const ::nakama::api::UpdateAccountRequest& proto, NUpdateAccountRequest& result);
void fromProto(const ::nakama::api::UpdateGroupRequest& proto, NUpdateGroupRequest& result);
void fromProto(const ::nakama::api::UserGroupList_UserGroup& proto, NUserGroupListUserGroup& result);
void fromProto(const ::nakama::api::UserGroupList& proto, NUserGroupList& result);
void fromProto(const ::nakama::api::Users& proto, NUsers& result);
void fromProto(const ::nakama::api::ValidatePurchaseAppleRequest& proto, NValidatePurchaseAppleRequest& result);
void fromProto(const ::nakama::api::ValidateSubscriptionAppleRequest& proto, NValidateSubscriptionAppleRequest& result);
void fromProto(const ::nakama::api::ValidatePurchaseGoogleRequest& proto, NValidatePurchaseGoogleRequest& result);
void fromProto(const ::nakama::api::ValidateSubscriptionGoogleRequest& proto, NValidateSubscriptionGoogleRequest& result);
void fromProto(const ::nakama::api::ValidatePurchaseHuaweiRequest& proto, NValidatePurchaseHuaweiRequest& result);
void fromProto(const ::nakama::api::ValidatePurchaseFacebookInstantRequest& proto, NValidatePurchaseFacebookInstantRequest& result);
void fromProto(const ::nakama::api::ValidatePurchaseSamsungRequest& proto, NValidatePurchaseSamsungRequest& result);
void fromProto(const ::nakama::api::ValidateIAPPurchaseRequest& proto, NValidateIAPPurchaseRequest& result);
void fromProto(const ::nakama::api::ValidateIAPSubscriptionRequest& proto, NValidateIAPSubscriptionRequest& result);
void fromProto(const ::nakama::api::ValidatedPurchase& proto, NValidatedPurchase& result);
void fromProto(const ::nakama::api::ValidatePurchaseResponse& proto, NValidatePurchaseResponse& result);
void fromProto(const ::nakama::api::ValidatedSubscription& proto, NValidatedSubscription& result);
void fromProto(const ::nakama::api::ValidateSubscriptionResponse& proto, NValidateSubscriptionResponse& result);
void fromProto(const ::nakama::api::ValidateIAPPurchaseResponse& proto, NValidateIAPPurchaseResponse& result);
void fromProto(const ::nakama::api::ValidateIAPSubscriptionResponse& proto, NValidateIAPSubscriptionResponse& result);
void fromProto(const ::nakama::api::PurchaseList& proto, NPurchaseList& result);
void fromProto(const ::nakama::api::SubscriptionList& proto, NSubscriptionList& result);
void fromProto(const ::nakama::api::WriteLeaderboardRecordRequest_LeaderboardRecordWrite& proto, NWriteLeaderboardRecordRequestLeaderboardRecordWrite& result);
void fromProto(const ::nakama::api::WriteLeaderboardRecordRequest& proto, NWriteLeaderboardRecordRequest& result);
void fromProto(const ::nakama::api::WriteStorageObject& proto, NWriteStorageObject& result);
void fromProto(const ::nakama::api::WriteStorageObjectsRequest& proto, NWriteStorageObjectsRequest& result);
void fromProto(const ::nakama::api::WriteTournamentRecordRequest_TournamentRecordWrite& proto, NWriteTournamentRecordRequestTournamentRecordWrite& result);
void fromProto(const ::nakama::api::WriteTournamentRecordRequest& proto, NWriteTournamentRecordRequest& result);
void fromProto(const ::nakama::api::ListPartiesRequest& proto, NListPartiesRequest& result);
void fromProto(const ::nakama::api::Party& proto, NParty& result);
void fromProto(const ::nakama::api::PartyList& proto, NPartyList& result);

NAKAMA_NAMESPACE_END
