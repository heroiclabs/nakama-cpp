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
#include <nakama-cpp/satori/SLowLevelApi.gen.h>
#include "STypes.json.gen.h"

#include <string>
#include <utility>
#include <vector>

#include <rapidjson/stringbuffer.h>
#include <rapidjson/writer.h>

#include "JsonUtil.h"
#include "StrUtil.h"

SATORI_NAMESPACE_BEGIN


SApiRequest BuildAuthenticateRequest(const SAuthenticateRequest& params) {
    SApiRequest request;

    // URL
    std::string url = "/v1/authenticate";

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
SApiRequest BuildAuthenticateRefreshRequest(const SAuthenticateRefreshRequest& params) {
    SApiRequest request;

    // URL
    std::string url = "/v1/authenticate/refresh";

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
SApiRequest BuildGetExperimentsRequest(const SGetExperimentsRequest& params) {
    SApiRequest request;

    // URL
    std::string url = "/v1/experiment";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.names) {
            queryArgs.emplace_back("names", item);
        }
        for (const auto& item : params.labels) {
            queryArgs.emplace_back("labels", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
SApiRequest BuildGetFlagOverridesRequest(const SGetFlagsRequest& params) {
    SApiRequest request;

    // URL
    std::string url = "/v1/flag/override";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.names) {
            queryArgs.emplace_back("names", item);
        }
        for (const auto& item : params.labels) {
            queryArgs.emplace_back("labels", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
SApiRequest BuildGetFlagsRequest(const SGetFlagsRequest& params) {
    SApiRequest request;

    // URL
    std::string url = "/v1/flag";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        for (const auto& item : params.names) {
            queryArgs.emplace_back("names", item);
        }
        for (const auto& item : params.labels) {
            queryArgs.emplace_back("labels", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
SApiRequest BuildGetLiveEventsRequest(const SGetLiveEventsRequest& params) {
    SApiRequest request;

    // URL
    std::string url = "/v1/live-event";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        queryArgs.emplace_back("past_run_count", std::to_string(params.pastRunCount));
        queryArgs.emplace_back("future_run_count", std::to_string(params.futureRunCount));
        queryArgs.emplace_back("start_time_sec", std::to_string(params.startTimeSec));
        queryArgs.emplace_back("end_time_sec", std::to_string(params.endTimeSec));
        for (const auto& item : params.names) {
            queryArgs.emplace_back("names", item);
        }
        for (const auto& item : params.labels) {
            queryArgs.emplace_back("labels", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
SApiRequest BuildIdentifyRequest(const SIdentifyRequest& params) {
    SApiRequest request;

    // URL
    std::string url = "/v1/identify";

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
SApiRequest BuildGetMessageListRequest(const SGetMessageListRequest& params) {
    SApiRequest request;

    // URL
    std::string url = "/v1/message";

    // Verb
    request.verb = "GET";

    // Body / Query params
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        queryArgs.emplace_back("limit", std::to_string(params.limit));
        queryArgs.emplace_back("forward", params.forward ? "true" : "false");
        if (!params.cursor.empty()) queryArgs.emplace_back("cursor", params.cursor);
        for (const auto& item : params.messageIds) {
            queryArgs.emplace_back("message_ids", item);
        }
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
SApiRequest BuildAuthenticateLogoutRequest(const SAuthenticateLogoutRequest& params) {
    SApiRequest request;

    std::string url = "/v1/authenticate/logout";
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
SApiRequest BuildEventRequest(const SEventRequest& params) {
    SApiRequest request;

    std::string url = "/v1/event";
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
SApiRequest BuildServerEventRequest(const SEventRequest& params) {
    SApiRequest request;

    std::string url = "/v1/server-event";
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
SApiRequest BuildJoinLiveEventRequest(const SJoinLiveEventRequest& params) {
    SApiRequest request;

    std::string url = "/v1/live-event/{id}/participation";
    replaceInUrl(url, "id", params.id);
    request.verb = "POST";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
SApiRequest BuildUpdatePropertiesRequest(const SUpdatePropertiesRequest& params) {
    SApiRequest request;

    std::string url = "/v1/properties";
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
SApiRequest BuildUpdateMessageRequest(const SUpdateMessageRequest& params) {
    SApiRequest request;

    std::string url = "/v1/message/{id}";
    replaceInUrl(url, "id", params.id);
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
SApiRequest BuildDeleteMessageRequest(const SDeleteMessageRequest& params) {
    SApiRequest request;

    std::string url = "/v1/message/{id}";
    replaceInUrl(url, "id", params.id);
    request.verb = "DELETE";
    {
        std::vector<std::pair<std::string, std::string>> queryArgs;
        url += buildQueryString(queryArgs);
    }

    request.url = url;
    return request;
}
SApiRequest BuildListPropertiesRequest() {
    SApiRequest request;
    request.url = "/v1/properties";
    request.verb = "GET";
    return request;
}
SApiRequest BuildDeleteIdentityRequest() {
    SApiRequest request;
    request.url = "/v1/identity";
    request.verb = "DELETE";
    return request;
}
SApiRequest BuildHealthcheckRequest() {
    SApiRequest request;
    request.url = "/healthcheck";
    request.verb = "GET";
    return request;
}
SApiRequest BuildReadycheckRequest() {
    SApiRequest request;
    request.url = "/readycheck";
    request.verb = "GET";
    return request;
}

SATORI_NAMESPACE_END
