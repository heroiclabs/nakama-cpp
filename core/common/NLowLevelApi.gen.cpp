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
#include <nakama-cpp/NLowLevelApi.gen.h>
#include "NTypes.json.gen.h"

#include <string>
#include <utility>
#include <vector>

#include <rapidjson/stringbuffer.h>
#include <rapidjson/writer.h>

#include "JsonUtil.h"
#include "StrUtil.h"

NAKAMA_NAMESPACE_BEGIN


NApiRequest BuildSessionRefreshRequest(const NSessionRefreshRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/session/refresh";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAuthenticateAppleRequest(const NAuthenticateAppleRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/authenticate/apple";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.create.has_value()) queryArgs.emplace_back("create", params.create.value() ? "true" : "false");
        if (!params.username.empty()) queryArgs.emplace_back("username", params.username);
        if (params.importEmail.has_value()) queryArgs.emplace_back("import_email", params.importEmail.value() ? "true" : "false");
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAuthenticateCustomRequest(const NAuthenticateCustomRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/authenticate/custom";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.create.has_value()) queryArgs.emplace_back("create", params.create.value() ? "true" : "false");
        if (!params.username.empty()) queryArgs.emplace_back("username", params.username);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAuthenticateDeviceRequest(const NAuthenticateDeviceRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/authenticate/device";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.create.has_value()) queryArgs.emplace_back("create", params.create.value() ? "true" : "false");
        if (!params.username.empty()) queryArgs.emplace_back("username", params.username);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAuthenticateEmailRequest(const NAuthenticateEmailRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/authenticate/email";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.create.has_value()) queryArgs.emplace_back("create", params.create.value() ? "true" : "false");
        if (!params.username.empty()) queryArgs.emplace_back("username", params.username);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAuthenticateFacebookRequest(const NAuthenticateFacebookRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/authenticate/facebook";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.create.has_value()) queryArgs.emplace_back("create", params.create.value() ? "true" : "false");
        if (!params.username.empty()) queryArgs.emplace_back("username", params.username);
        if (params.sync.has_value()) queryArgs.emplace_back("sync", params.sync.value() ? "true" : "false");
        if (params.importEmail.has_value()) queryArgs.emplace_back("import_email", params.importEmail.value() ? "true" : "false");
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAuthenticateFacebookInstantGameRequest(const NAuthenticateFacebookInstantGameRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/authenticate/facebookinstantgame";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.create.has_value()) queryArgs.emplace_back("create", params.create.value() ? "true" : "false");
        if (!params.username.empty()) queryArgs.emplace_back("username", params.username);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAuthenticateGameCenterRequest(const NAuthenticateGameCenterRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/authenticate/gamecenter";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.create.has_value()) queryArgs.emplace_back("create", params.create.value() ? "true" : "false");
        if (!params.username.empty()) queryArgs.emplace_back("username", params.username);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAuthenticateGoogleRequest(const NAuthenticateGoogleRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/authenticate/google";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.create.has_value()) queryArgs.emplace_back("create", params.create.value() ? "true" : "false");
        if (!params.username.empty()) queryArgs.emplace_back("username", params.username);
        if (params.importEmail.has_value()) queryArgs.emplace_back("import_email", params.importEmail.value() ? "true" : "false");
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAuthenticateRequest(const NAuthenticateRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/authenticate";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.create.has_value()) queryArgs.emplace_back("create", params.create.value() ? "true" : "false");
        if (!params.username.empty()) queryArgs.emplace_back("username", params.username);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAuthenticateSteamRequest(const NAuthenticateSteamRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/account/authenticate/steam";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.create.has_value()) queryArgs.emplace_back("create", params.create.value() ? "true" : "false");
        if (!params.username.empty()) queryArgs.emplace_back("username", params.username);
        if (params.sync.has_value()) queryArgs.emplace_back("sync", params.sync.value() ? "true" : "false");
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildCreateGroupRequest(const NCreateGroupRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/group";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildGetUsersRequest(const NGetUsersRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/user";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.ids) {
            queryArgs.emplace_back("ids", item);
        }
        for (const auto& item : params.usernames) {
            queryArgs.emplace_back("usernames", item);
        }
        for (const auto& item : params.facebookIds) {
            queryArgs.emplace_back("facebook_ids", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildGetSubscriptionRequest(const NGetSubscriptionRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/subscription/{product_id}";
    replaceInUrl(url, "product_id", params.productId);

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListChannelMessagesRequest(const NListChannelMessagesRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/channel/{channel_id}";
    replaceInUrl(url, "channel_id", params.channelId);

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (params.forward.has_value()) queryArgs.emplace_back("forward", params.forward.value() ? "true" : "false");
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListFriendsRequest(const NListFriendsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/friend";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (params.state.has_value()) queryArgs.emplace_back("state", std::to_string(params.state.value()));
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListFriendsOfFriendsRequest(const NListFriendsOfFriendsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/friend/friends";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListGroupsRequest(const NListGroupsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/group";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (!params.name.empty()) queryArgs.emplace_back("name", params.name);
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (!params.langTag.empty()) queryArgs.emplace_back("lang_tag", params.langTag);
        if (params.members.has_value()) queryArgs.emplace_back("members", std::to_string(params.members.value()));
        if (params.open.has_value()) queryArgs.emplace_back("open", params.open.value() ? "true" : "false");
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListGroupUsersRequest(const NListGroupUsersRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/group/{group_id}/user";
    replaceInUrl(url, "group_id", params.groupId);

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (params.state.has_value()) queryArgs.emplace_back("state", std::to_string(params.state.value()));
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListLeaderboardRecordsRequest(const NListLeaderboardRecordsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/leaderboard/{leaderboard_id}";
    replaceInUrl(url, "leaderboard_id", params.leaderboardId);

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        if (params.expiry.has_value()) queryArgs.emplace_back("expiry", std::to_string(params.expiry.value()));
        for (const auto& item : params.ownerIds) {
            queryArgs.emplace_back("owner_ids", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListLeaderboardRecordsAroundOwnerRequest(const NListLeaderboardRecordsAroundOwnerRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/leaderboard/{leaderboard_id}/owner/{owner_id}";
    replaceInUrl(url, "leaderboard_id", params.leaderboardId);
    replaceInUrl(url, "owner_id", params.ownerId);

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (params.expiry.has_value()) queryArgs.emplace_back("expiry", std::to_string(params.expiry.value()));
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListMatchesRequest(const NListMatchesRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/match";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (params.authoritative.has_value()) queryArgs.emplace_back("authoritative", params.authoritative.value() ? "true" : "false");
        if (params.label.has_value()) queryArgs.emplace_back("label", *params.label);
        if (params.minSize.has_value()) queryArgs.emplace_back("min_size", std::to_string(params.minSize.value()));
        if (params.maxSize.has_value()) queryArgs.emplace_back("max_size", std::to_string(params.maxSize.value()));
        if (params.query.has_value()) queryArgs.emplace_back("query", *params.query);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListPartiesRequest(const NListPartiesRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/party";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (params.open.has_value()) queryArgs.emplace_back("open", params.open.value() ? "true" : "false");
        if (params.query.has_value()) queryArgs.emplace_back("query", *params.query);
        if (params.cursor.has_value()) queryArgs.emplace_back("cursor", *params.cursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListNotificationsRequest(const NListNotificationsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/notification";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (!params.cacheableCursor.empty()) queryArgs.emplace_back("cacheable_cursor", params.cacheableCursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListStorageObjectsRequest(const NListStorageObjectsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/storage/{collection}";
    replaceInUrl(url, "collection", params.collection);

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (!params.userId.empty()) queryArgs.emplace_back("user_id", params.userId);
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListSubscriptionsRequest(const NListSubscriptionsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/subscription";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListTournamentsRequest(const NListTournamentsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/tournament";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.categoryStart.has_value()) queryArgs.emplace_back("category_start", std::to_string(params.categoryStart.value()));
        if (params.categoryEnd.has_value()) queryArgs.emplace_back("category_end", std::to_string(params.categoryEnd.value()));
        if (params.startTime.has_value()) queryArgs.emplace_back("start_time", std::to_string(params.startTime.value()));
        if (params.endTime.has_value()) queryArgs.emplace_back("end_time", std::to_string(params.endTime.value()));
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListTournamentRecordsRequest(const NListTournamentRecordsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/tournament/{tournament_id}";
    replaceInUrl(url, "tournament_id", params.tournamentId);

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        if (params.expiry.has_value()) queryArgs.emplace_back("expiry", std::to_string(params.expiry.value()));
        for (const auto& item : params.ownerIds) {
            queryArgs.emplace_back("owner_ids", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListTournamentRecordsAroundOwnerRequest(const NListTournamentRecordsAroundOwnerRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/tournament/{tournament_id}/owner/{owner_id}";
    replaceInUrl(url, "tournament_id", params.tournamentId);
    replaceInUrl(url, "owner_id", params.ownerId);

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (params.expiry.has_value()) queryArgs.emplace_back("expiry", std::to_string(params.expiry.value()));
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildListUserGroupsRequest(const NListUserGroupsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/user/{user_id}/group";
    replaceInUrl(url, "user_id", params.userId);

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.limit.has_value()) queryArgs.emplace_back("limit", std::to_string(params.limit.value()));
        if (params.state.has_value()) queryArgs.emplace_back("state", std::to_string(params.state.value()));
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildReadStorageObjectsRequest(const NReadStorageObjectsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/storage";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildRpcFuncRequest(const NRpc& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/rpc/{id}";
    replaceInUrl(url, "id", params.id);

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetString(params.payload.c_str(), doc.GetAllocator());
        request.body = jsonValueToString(doc);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (!params.httpKey.empty()) queryArgs.emplace_back("http_key", params.httpKey);
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildValidatePurchaseRequest(const NValidateIAPPurchaseRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/purchase/{provider}";
    replaceInUrl(url, "provider", params.provider);

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildValidateSubscriptionRequest(const NValidateIAPSubscriptionRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/subscription/{provider}";
    replaceInUrl(url, "provider", params.provider);

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildValidatePurchaseAppleRequest(const NValidatePurchaseAppleRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/purchase/apple";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildValidateSubscriptionAppleRequest(const NValidateSubscriptionAppleRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/subscription/apple";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildValidatePurchaseGoogleRequest(const NValidatePurchaseGoogleRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/purchase/google";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildValidateSubscriptionGoogleRequest(const NValidateSubscriptionGoogleRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/subscription/google";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildValidatePurchaseHuaweiRequest(const NValidatePurchaseHuaweiRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/purchase/huawei";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildValidatePurchaseFacebookInstantRequest(const NValidatePurchaseFacebookInstantRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/purchase/facebookinstant";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildValidatePurchaseSamsungRequest(const NValidatePurchaseSamsungRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/iap/purchase/samsung";

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildWriteLeaderboardRecordRequest(const NWriteLeaderboardRecordRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/leaderboard/{leaderboard_id}";
    replaceInUrl(url, "leaderboard_id", params.leaderboardId);

    // Verb
    request.verb = "POST";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.record, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildWriteStorageObjectsRequest(const NWriteStorageObjectsRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/storage";

    // Verb
    request.verb = "PUT";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildWriteTournamentRecordRequest(const NWriteTournamentRecordRequest& params) {
    NApiRequest request;

    // URL
    std::string url = "/v2/tournament/{tournament_id}";
    replaceInUrl(url, "tournament_id", params.tournamentId);

    // Verb
    request.verb = "PUT";

    // Body / Query params
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.record, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAddFriendsRequest(const NAddFriendsRequest& params) {
    NApiRequest request;

    std::string url = "/v2/friend";
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (!params.metadata.empty()) queryArgs.emplace_back("metadata", params.metadata);
        for (const auto& item : params.ids) {
            queryArgs.emplace_back("ids", item);
        }
        for (const auto& item : params.usernames) {
            queryArgs.emplace_back("usernames", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildAddGroupUsersRequest(const NAddGroupUsersRequest& params) {
    NApiRequest request;

    std::string url = "/v2/group/{group_id}/add";
    replaceInUrl(url, "group_id", params.groupId);
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.userIds) {
            queryArgs.emplace_back("user_ids", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildSessionLogoutRequest(const NSessionLogoutRequest& params) {
    NApiRequest request;

    std::string url = "/v2/session/logout";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildBanGroupUsersRequest(const NBanGroupUsersRequest& params) {
    NApiRequest request;

    std::string url = "/v2/group/{group_id}/ban";
    replaceInUrl(url, "group_id", params.groupId);
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.userIds) {
            queryArgs.emplace_back("user_ids", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildBlockFriendsRequest(const NBlockFriendsRequest& params) {
    NApiRequest request;

    std::string url = "/v2/friend/block";
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.ids) {
            queryArgs.emplace_back("ids", item);
        }
        for (const auto& item : params.usernames) {
            queryArgs.emplace_back("usernames", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildDeleteFriendsRequest(const NDeleteFriendsRequest& params) {
    NApiRequest request;

    std::string url = "/v2/friend";
    request.verb = "DELETE";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.ids) {
            queryArgs.emplace_back("ids", item);
        }
        for (const auto& item : params.usernames) {
            queryArgs.emplace_back("usernames", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildDeleteGroupRequest(const NDeleteGroupRequest& params) {
    NApiRequest request;

    std::string url = "/v2/group/{group_id}";
    replaceInUrl(url, "group_id", params.groupId);
    request.verb = "DELETE";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildDeleteLeaderboardRecordRequest(const NDeleteLeaderboardRecordRequest& params) {
    NApiRequest request;

    std::string url = "/v2/leaderboard/{leaderboard_id}";
    replaceInUrl(url, "leaderboard_id", params.leaderboardId);
    request.verb = "DELETE";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildDeleteNotificationsRequest(const NDeleteNotificationsRequest& params) {
    NApiRequest request;

    std::string url = "/v2/notification";
    request.verb = "DELETE";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.ids) {
            queryArgs.emplace_back("ids", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildDeleteTournamentRecordRequest(const NDeleteTournamentRecordRequest& params) {
    NApiRequest request;

    std::string url = "/v2/tournament/{tournament_id}";
    replaceInUrl(url, "tournament_id", params.tournamentId);
    request.verb = "DELETE";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildDeleteStorageObjectsRequest(const NDeleteStorageObjectsRequest& params) {
    NApiRequest request;

    std::string url = "/v2/storage/delete";
    request.verb = "PUT";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildEventRequest(const NEvent& params) {
    NApiRequest request;

    std::string url = "/v2/event";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildImportFacebookFriendsRequest(const NImportFacebookFriendsRequest& params) {
    NApiRequest request;

    std::string url = "/v2/friend/facebook";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.reset.has_value()) queryArgs.emplace_back("reset", params.reset.value() ? "true" : "false");
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildImportSteamFriendsRequest(const NImportSteamFriendsRequest& params) {
    NApiRequest request;

    std::string url = "/v2/friend/steam";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.reset.has_value()) queryArgs.emplace_back("reset", params.reset.value() ? "true" : "false");
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildJoinGroupRequest(const NJoinGroupRequest& params) {
    NApiRequest request;

    std::string url = "/v2/group/{group_id}/join";
    replaceInUrl(url, "group_id", params.groupId);
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildJoinTournamentRequest(const NJoinTournamentRequest& params) {
    NApiRequest request;

    std::string url = "/v2/tournament/{tournament_id}/join";
    replaceInUrl(url, "tournament_id", params.tournamentId);
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildKickGroupUsersRequest(const NKickGroupUsersRequest& params) {
    NApiRequest request;

    std::string url = "/v2/group/{group_id}/kick";
    replaceInUrl(url, "group_id", params.groupId);
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.userIds) {
            queryArgs.emplace_back("user_ids", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLeaveGroupRequest(const NLeaveGroupRequest& params) {
    NApiRequest request;

    std::string url = "/v2/group/{group_id}/leave";
    replaceInUrl(url, "group_id", params.groupId);
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLinkAppleRequest(const NLinkAppleRequest& params) {
    NApiRequest request;

    std::string url = "/v2/account/link/apple";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.importEmail.has_value()) queryArgs.emplace_back("import_email", params.importEmail.value() ? "true" : "false");
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLinkCustomRequest(const NAccountCustom& params) {
    NApiRequest request;

    std::string url = "/v2/account/link/custom";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLinkRequest(const NAccountProvider& params) {
    NApiRequest request;

    std::string url = "/v2/account/link";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLinkDeviceRequest(const NAccountDevice& params) {
    NApiRequest request;

    std::string url = "/v2/account/link/device";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLinkEmailRequest(const NAccountEmail& params) {
    NApiRequest request;

    std::string url = "/v2/account/link/email";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLinkFacebookRequest(const NLinkFacebookRequest& params) {
    NApiRequest request;

    std::string url = "/v2/account/link/facebook";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.sync.has_value()) queryArgs.emplace_back("sync", params.sync.value() ? "true" : "false");
        if (params.importEmail.has_value()) queryArgs.emplace_back("import_email", params.importEmail.value() ? "true" : "false");
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLinkFacebookInstantGameRequest(const NAccountFacebookInstantGame& params) {
    NApiRequest request;

    std::string url = "/v2/account/link/facebookinstantgame";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLinkGameCenterRequest(const NAccountGameCenter& params) {
    NApiRequest request;

    std::string url = "/v2/account/link/gamecenter";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLinkGoogleRequest(const NLinkGoogleRequest& params) {
    NApiRequest request;

    std::string url = "/v2/account/link/google";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params.account, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        if (params.importEmail.has_value()) queryArgs.emplace_back("import_email", params.importEmail.value() ? "true" : "false");
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildLinkSteamRequest(const NLinkSteamRequest& params) {
    NApiRequest request;

    std::string url = "/v2/account/link/steam";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildPromoteGroupUsersRequest(const NPromoteGroupUsersRequest& params) {
    NApiRequest request;

    std::string url = "/v2/group/{group_id}/promote";
    replaceInUrl(url, "group_id", params.groupId);
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.userIds) {
            queryArgs.emplace_back("user_ids", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildDemoteGroupUsersRequest(const NDemoteGroupUsersRequest& params) {
    NApiRequest request;

    std::string url = "/v2/group/{group_id}/demote";
    replaceInUrl(url, "group_id", params.groupId);
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.userIds) {
            queryArgs.emplace_back("user_ids", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUnlinkAppleRequest(const NAccountApple& params) {
    NApiRequest request;

    std::string url = "/v2/account/unlink/apple";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUnlinkCustomRequest(const NAccountCustom& params) {
    NApiRequest request;

    std::string url = "/v2/account/unlink/custom";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUnlinkRequest(const NAccountProvider& params) {
    NApiRequest request;

    std::string url = "/v2/account/unlink";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUnlinkDeviceRequest(const NAccountDevice& params) {
    NApiRequest request;

    std::string url = "/v2/account/unlink/device";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUnlinkEmailRequest(const NAccountEmail& params) {
    NApiRequest request;

    std::string url = "/v2/account/unlink/email";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUnlinkFacebookRequest(const NAccountFacebook& params) {
    NApiRequest request;

    std::string url = "/v2/account/unlink/facebook";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUnlinkFacebookInstantGameRequest(const NAccountFacebookInstantGame& params) {
    NApiRequest request;

    std::string url = "/v2/account/unlink/facebookinstantgame";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUnlinkGameCenterRequest(const NAccountGameCenter& params) {
    NApiRequest request;

    std::string url = "/v2/account/unlink/gamecenter";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUnlinkGoogleRequest(const NAccountGoogle& params) {
    NApiRequest request;

    std::string url = "/v2/account/unlink/google";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUnlinkSteamRequest(const NAccountSteam& params) {
    NApiRequest request;

    std::string url = "/v2/account/unlink/steam";
    request.verb = "POST";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUpdateAccountRequest(const NUpdateAccountRequest& params) {
    NApiRequest request;

    std::string url = "/v2/account";
    request.verb = "PUT";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildUpdateGroupRequest(const NUpdateGroupRequest& params) {
    NApiRequest request;

    std::string url = "/v2/group/{group_id}";
    replaceInUrl(url, "group_id", params.groupId);
    request.verb = "PUT";
    {
        rapidjson::Document doc;
        doc.SetObject();
        auto bodyJson = toJson(params, doc.GetAllocator());
        request.body = jsonValueToString(bodyJson);
    }

    request.url = url;
    return request;
}
NApiRequest BuildGetAccountRequest() {
    NApiRequest request;
    request.url = "/v2/account";
    request.verb = "GET";
    return request;
}
NApiRequest BuildGetMatchmakerStatsRequest() {
    NApiRequest request;
    request.url = "/v2/matchmaker/stats";
    request.verb = "GET";
    return request;
}
NApiRequest BuildDeleteAccountRequest() {
    NApiRequest request;
    request.url = "/v2/account";
    request.verb = "DELETE";
    return request;
}
NApiRequest BuildHealthcheckRequest() {
    NApiRequest request;
    request.url = "/healthcheck";
    request.verb = "GET";
    return request;
}

NAKAMA_NAMESPACE_END
