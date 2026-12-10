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

#include <nakama-cpp/NExport.h>
#include <nakama-cpp/NTypes.h>
#include <nakama-cpp/NTypes.gen.h>

NAKAMA_NAMESPACE_BEGIN



NAKAMA_API NApiRequest BuildSessionRefreshRequest(
    const NSessionRefreshRequest& params
);

NAKAMA_API NApiRequest BuildAuthenticateAppleRequest(
    const NAuthenticateAppleRequest& params
);

NAKAMA_API NApiRequest BuildAuthenticateCustomRequest(
    const NAuthenticateCustomRequest& params
);

NAKAMA_API NApiRequest BuildAuthenticateDeviceRequest(
    const NAuthenticateDeviceRequest& params
);

NAKAMA_API NApiRequest BuildAuthenticateEmailRequest(
    const NAuthenticateEmailRequest& params
);

NAKAMA_API NApiRequest BuildAuthenticateFacebookRequest(
    const NAuthenticateFacebookRequest& params
);

NAKAMA_API NApiRequest BuildAuthenticateFacebookInstantGameRequest(
    const NAuthenticateFacebookInstantGameRequest& params
);

NAKAMA_API NApiRequest BuildAuthenticateGameCenterRequest(
    const NAuthenticateGameCenterRequest& params
);

NAKAMA_API NApiRequest BuildAuthenticateGoogleRequest(
    const NAuthenticateGoogleRequest& params
);

NAKAMA_API NApiRequest BuildAuthenticateRequest(
    const NAuthenticateRequest& params
);

NAKAMA_API NApiRequest BuildAuthenticateSteamRequest(
    const NAuthenticateSteamRequest& params
);

NAKAMA_API NApiRequest BuildCreateGroupRequest(
    const NCreateGroupRequest& params
);

NAKAMA_API NApiRequest BuildGetUsersRequest(
    const NGetUsersRequest& params
);

NAKAMA_API NApiRequest BuildGetSubscriptionRequest(
    const NGetSubscriptionRequest& params
);

NAKAMA_API NApiRequest BuildListChannelMessagesRequest(
    const NListChannelMessagesRequest& params
);

NAKAMA_API NApiRequest BuildListFriendsRequest(
    const NListFriendsRequest& params
);

NAKAMA_API NApiRequest BuildListFriendsOfFriendsRequest(
    const NListFriendsOfFriendsRequest& params
);

NAKAMA_API NApiRequest BuildListGroupsRequest(
    const NListGroupsRequest& params
);

NAKAMA_API NApiRequest BuildListGroupUsersRequest(
    const NListGroupUsersRequest& params
);

NAKAMA_API NApiRequest BuildListLeaderboardRecordsRequest(
    const NListLeaderboardRecordsRequest& params
);

NAKAMA_API NApiRequest BuildListLeaderboardRecordsAroundOwnerRequest(
    const NListLeaderboardRecordsAroundOwnerRequest& params
);

NAKAMA_API NApiRequest BuildListMatchesRequest(
    const NListMatchesRequest& params
);

NAKAMA_API NApiRequest BuildListPartiesRequest(
    const NListPartiesRequest& params
);

NAKAMA_API NApiRequest BuildListNotificationsRequest(
    const NListNotificationsRequest& params
);

NAKAMA_API NApiRequest BuildListStorageObjectsRequest(
    const NListStorageObjectsRequest& params
);

NAKAMA_API NApiRequest BuildListSubscriptionsRequest(
    const NListSubscriptionsRequest& params
);

NAKAMA_API NApiRequest BuildListTournamentsRequest(
    const NListTournamentsRequest& params
);

NAKAMA_API NApiRequest BuildListTournamentRecordsRequest(
    const NListTournamentRecordsRequest& params
);

NAKAMA_API NApiRequest BuildListTournamentRecordsAroundOwnerRequest(
    const NListTournamentRecordsAroundOwnerRequest& params
);

NAKAMA_API NApiRequest BuildListUserGroupsRequest(
    const NListUserGroupsRequest& params
);

NAKAMA_API NApiRequest BuildReadStorageObjectsRequest(
    const NReadStorageObjectsRequest& params
);

NAKAMA_API NApiRequest BuildRpcFuncRequest(
    const NRpc& params
);

NAKAMA_API NApiRequest BuildValidatePurchaseRequest(
    const NValidateIAPPurchaseRequest& params
);

NAKAMA_API NApiRequest BuildValidateSubscriptionRequest(
    const NValidateIAPSubscriptionRequest& params
);

NAKAMA_API NApiRequest BuildValidatePurchaseAppleRequest(
    const NValidatePurchaseAppleRequest& params
);

NAKAMA_API NApiRequest BuildValidateSubscriptionAppleRequest(
    const NValidateSubscriptionAppleRequest& params
);

NAKAMA_API NApiRequest BuildValidatePurchaseGoogleRequest(
    const NValidatePurchaseGoogleRequest& params
);

NAKAMA_API NApiRequest BuildValidateSubscriptionGoogleRequest(
    const NValidateSubscriptionGoogleRequest& params
);

NAKAMA_API NApiRequest BuildValidatePurchaseHuaweiRequest(
    const NValidatePurchaseHuaweiRequest& params
);

NAKAMA_API NApiRequest BuildValidatePurchaseFacebookInstantRequest(
    const NValidatePurchaseFacebookInstantRequest& params
);

NAKAMA_API NApiRequest BuildValidatePurchaseSamsungRequest(
    const NValidatePurchaseSamsungRequest& params
);

NAKAMA_API NApiRequest BuildWriteLeaderboardRecordRequest(
    const NWriteLeaderboardRecordRequest& params
);

NAKAMA_API NApiRequest BuildWriteStorageObjectsRequest(
    const NWriteStorageObjectsRequest& params
);

NAKAMA_API NApiRequest BuildWriteTournamentRecordRequest(
    const NWriteTournamentRecordRequest& params
);

NAKAMA_API NApiRequest BuildAddFriendsRequest(
    const NAddFriendsRequest& params
);

NAKAMA_API NApiRequest BuildAddGroupUsersRequest(
    const NAddGroupUsersRequest& params
);

NAKAMA_API NApiRequest BuildSessionLogoutRequest(
    const NSessionLogoutRequest& params
);

NAKAMA_API NApiRequest BuildBanGroupUsersRequest(
    const NBanGroupUsersRequest& params
);

NAKAMA_API NApiRequest BuildBlockFriendsRequest(
    const NBlockFriendsRequest& params
);

NAKAMA_API NApiRequest BuildDeleteFriendsRequest(
    const NDeleteFriendsRequest& params
);

NAKAMA_API NApiRequest BuildDeleteGroupRequest(
    const NDeleteGroupRequest& params
);

NAKAMA_API NApiRequest BuildDeleteLeaderboardRecordRequest(
    const NDeleteLeaderboardRecordRequest& params
);

NAKAMA_API NApiRequest BuildDeleteNotificationsRequest(
    const NDeleteNotificationsRequest& params
);

NAKAMA_API NApiRequest BuildDeleteTournamentRecordRequest(
    const NDeleteTournamentRecordRequest& params
);

NAKAMA_API NApiRequest BuildDeleteStorageObjectsRequest(
    const NDeleteStorageObjectsRequest& params
);

NAKAMA_API NApiRequest BuildEventRequest(
    const NEvent& params
);

NAKAMA_API NApiRequest BuildImportFacebookFriendsRequest(
    const NImportFacebookFriendsRequest& params
);

NAKAMA_API NApiRequest BuildImportSteamFriendsRequest(
    const NImportSteamFriendsRequest& params
);

NAKAMA_API NApiRequest BuildJoinGroupRequest(
    const NJoinGroupRequest& params
);

NAKAMA_API NApiRequest BuildJoinTournamentRequest(
    const NJoinTournamentRequest& params
);

NAKAMA_API NApiRequest BuildKickGroupUsersRequest(
    const NKickGroupUsersRequest& params
);

NAKAMA_API NApiRequest BuildLeaveGroupRequest(
    const NLeaveGroupRequest& params
);

NAKAMA_API NApiRequest BuildLinkAppleRequest(
    const NLinkAppleRequest& params
);

NAKAMA_API NApiRequest BuildLinkCustomRequest(
    const NAccountCustom& params
);

NAKAMA_API NApiRequest BuildLinkRequest(
    const NAccountProvider& params
);

NAKAMA_API NApiRequest BuildLinkDeviceRequest(
    const NAccountDevice& params
);

NAKAMA_API NApiRequest BuildLinkEmailRequest(
    const NAccountEmail& params
);

NAKAMA_API NApiRequest BuildLinkFacebookRequest(
    const NLinkFacebookRequest& params
);

NAKAMA_API NApiRequest BuildLinkFacebookInstantGameRequest(
    const NAccountFacebookInstantGame& params
);

NAKAMA_API NApiRequest BuildLinkGameCenterRequest(
    const NAccountGameCenter& params
);

NAKAMA_API NApiRequest BuildLinkGoogleRequest(
    const NLinkGoogleRequest& params
);

NAKAMA_API NApiRequest BuildLinkSteamRequest(
    const NLinkSteamRequest& params
);

NAKAMA_API NApiRequest BuildPromoteGroupUsersRequest(
    const NPromoteGroupUsersRequest& params
);

NAKAMA_API NApiRequest BuildDemoteGroupUsersRequest(
    const NDemoteGroupUsersRequest& params
);

NAKAMA_API NApiRequest BuildUnlinkAppleRequest(
    const NAccountApple& params
);

NAKAMA_API NApiRequest BuildUnlinkCustomRequest(
    const NAccountCustom& params
);

NAKAMA_API NApiRequest BuildUnlinkRequest(
    const NAccountProvider& params
);

NAKAMA_API NApiRequest BuildUnlinkDeviceRequest(
    const NAccountDevice& params
);

NAKAMA_API NApiRequest BuildUnlinkEmailRequest(
    const NAccountEmail& params
);

NAKAMA_API NApiRequest BuildUnlinkFacebookRequest(
    const NAccountFacebook& params
);

NAKAMA_API NApiRequest BuildUnlinkFacebookInstantGameRequest(
    const NAccountFacebookInstantGame& params
);

NAKAMA_API NApiRequest BuildUnlinkGameCenterRequest(
    const NAccountGameCenter& params
);

NAKAMA_API NApiRequest BuildUnlinkGoogleRequest(
    const NAccountGoogle& params
);

NAKAMA_API NApiRequest BuildUnlinkSteamRequest(
    const NAccountSteam& params
);

NAKAMA_API NApiRequest BuildUpdateAccountRequest(
    const NUpdateAccountRequest& params
);

NAKAMA_API NApiRequest BuildUpdateGroupRequest(
    const NUpdateGroupRequest& params
);

NAKAMA_API NApiRequest BuildGetAccountRequest();

NAKAMA_API NApiRequest BuildGetMatchmakerStatsRequest();

NAKAMA_API NApiRequest BuildDeleteAccountRequest();

NAKAMA_API NApiRequest BuildHealthcheckRequest();

NAKAMA_NAMESPACE_END
