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

#include "STypes.json.gen.h"

#include <string>
#include <utility>
#include <variant>
#include <vector>

#include "StrUtil.h"

SATORI_NAMESPACE_BEGIN




void fromJson(const rapidjson::Value& json, SAuthenticateLogoutRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("token")) {
        const auto& v = json["token"];
        if (v.IsString()) result.token = v.GetString();
    }
    if (json.HasMember("refresh_token")) {
        const auto& v = json["refresh_token"];
        if (v.IsString()) result.refreshToken = v.GetString();
    }
}

rapidjson::Value toJson(const SAuthenticateLogoutRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.token.empty()) {
        json.AddMember("token", rapidjson::Value(value.token.c_str(), allocator), allocator);
    }
    if (!value.refreshToken.empty()) {
        json.AddMember("refresh_token", rapidjson::Value(value.refreshToken.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SAuthenticateRefreshRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("refresh_token")) {
        const auto& v = json["refresh_token"];
        if (v.IsString()) result.refreshToken = v.GetString();
    }
}

rapidjson::Value toJson(const SAuthenticateRefreshRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.refreshToken.empty()) {
        json.AddMember("refresh_token", rapidjson::Value(value.refreshToken.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SAuthenticateRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("no_session")) {
        const auto& v = json["no_session"];
        if (v.IsBool()) result.noSession = v.GetBool();
    }
    if (json.HasMember("default") && json["default"].IsObject()) {
        for (auto it = json["default"].MemberBegin(); it != json["default"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.default_.emplace(it->name.GetString(), it->value.GetString());
        }
    }
    if (json.HasMember("custom") && json["custom"].IsObject()) {
        for (auto it = json["custom"].MemberBegin(); it != json["custom"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.custom.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const SAuthenticateRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (value.noSession != decltype(value.noSession){}) json.AddMember("no_session", rapidjson::Value(value.noSession), allocator);
    if (!value.default_.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.default_) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("default", mapObj, allocator);
    }
    if (!value.custom.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.custom) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("custom", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SEvent& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("value")) {
        const auto& v = json["value"];
        if (v.IsString()) result.value = v.GetString();
    }
    if (json.HasMember("timestamp")) {
        const auto& v = json["timestamp"];
        if (v.IsString()) result.timestamp = parseIso8601(v.GetString());
    }
    if (json.HasMember("identity_id")) {
        const auto& v = json["identity_id"];
        if (v.IsString()) result.identityId = v.GetString();
    }
    if (json.HasMember("session_id")) {
        const auto& v = json["session_id"];
        if (v.IsString()) result.sessionId = v.GetString();
    }
    if (json.HasMember("session_issued_at")) {
        const auto& v = json["session_issued_at"];
        if (v.IsString()) result.sessionIssuedAt = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.sessionIssuedAt = v.GetInt64();
    }
    if (json.HasMember("session_expires_at")) {
        const auto& v = json["session_expires_at"];
        if (v.IsString()) result.sessionExpiresAt = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.sessionExpiresAt = v.GetInt64();
    }
    if (json.HasMember("metadata") && json["metadata"].IsObject()) {
        for (auto it = json["metadata"].MemberBegin(); it != json["metadata"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.metadata.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const SEvent& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (!value.value.empty()) {
        json.AddMember("value", rapidjson::Value(value.value.c_str(), allocator), allocator);
    }
    if (value.timestamp != 0) {
        auto ts = timestampToIso8601(value.timestamp);
        json.AddMember("timestamp", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (!value.identityId.empty()) {
        json.AddMember("identity_id", rapidjson::Value(value.identityId.c_str(), allocator), allocator);
    }
    if (!value.sessionId.empty()) {
        json.AddMember("session_id", rapidjson::Value(value.sessionId.c_str(), allocator), allocator);
    }
    if (value.sessionIssuedAt != 0) {
        auto s = std::to_string(value.sessionIssuedAt);
        json.AddMember("session_issued_at", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.sessionExpiresAt != 0) {
        auto s = std::to_string(value.sessionExpiresAt);
        json.AddMember("session_expires_at", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.metadata.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.metadata) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("metadata", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SEventRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("events") && json["events"].IsArray()) {
        for (const auto& item : json["events"].GetArray()) {
            if (item.IsObject()) { result.events.emplace_back(); fromJson(item, result.events.back()); }
        }
    }
}

rapidjson::Value toJson(const SEventRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.events.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.events) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("events", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SExperiment& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("value")) {
        const auto& v = json["value"];
        if (v.IsString()) result.value = v.GetString();
    }
    if (json.HasMember("phase_name")) {
        const auto& v = json["phase_name"];
        if (v.IsString()) result.phaseName = v.GetString();
    }
    if (json.HasMember("phase_variant_name")) {
        const auto& v = json["phase_variant_name"];
        if (v.IsString()) result.phaseVariantName = v.GetString();
    }
    if (json.HasMember("labels") && json["labels"].IsArray()) {
        for (const auto& item : json["labels"].GetArray()) {
            if (item.IsString()) result.labels.push_back(item.GetString());
        }
    }
    if (json.HasMember("flag_names") && json["flag_names"].IsArray()) {
        for (const auto& item : json["flag_names"].GetArray()) {
            if (item.IsString()) result.flagNames.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const SExperiment& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    if (!value.value.empty()) {
        json.AddMember("value", rapidjson::Value(value.value.c_str(), allocator), allocator);
    }
    if (!value.phaseName.empty()) {
        json.AddMember("phase_name", rapidjson::Value(value.phaseName.c_str(), allocator), allocator);
    }
    if (!value.phaseVariantName.empty()) {
        json.AddMember("phase_variant_name", rapidjson::Value(value.phaseVariantName.c_str(), allocator), allocator);
    }
    if (!value.labels.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.labels) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("labels", arr, allocator);
    }
    if (!value.flagNames.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.flagNames) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("flag_names", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SExperimentList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("experiments") && json["experiments"].IsArray()) {
        for (const auto& item : json["experiments"].GetArray()) {
            if (item.IsObject()) { result.experiments.emplace_back(); fromJson(item, result.experiments.back()); }
        }
    }
}

rapidjson::Value toJson(const SExperimentList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.experiments.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.experiments) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("experiments", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SFlagValueChangeReason& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("type")) {
        const auto& v = json["type"];
        if (v.IsInt()) result.type_ = static_cast<SFlagValueChangeReasonType>(v.GetInt());
    }
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("variant_name")) {
        const auto& v = json["variant_name"];
        if (v.IsString()) result.variantName = v.GetString();
    }
}

rapidjson::Value toJson(const SFlagValueChangeReason& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.type_ != decltype(value.type_){}) json.AddMember("type", rapidjson::Value(static_cast<int32_t>(value.type_)), allocator);
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    if (!value.variantName.empty()) {
        json.AddMember("variant_name", rapidjson::Value(value.variantName.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SFlag& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("value")) {
        const auto& v = json["value"];
        if (v.IsString()) result.value = v.GetString();
    }
    if (json.HasMember("condition_changed")) {
        const auto& v = json["condition_changed"];
        if (v.IsBool()) result.conditionChanged = v.GetBool();
    }
    if (json.HasMember("change_reason")) {
        const auto& v = json["change_reason"];
        if (v.IsObject()) fromJson(v, result.changeReason);
    }
    if (json.HasMember("labels") && json["labels"].IsArray()) {
        for (const auto& item : json["labels"].GetArray()) {
            if (item.IsString()) result.labels.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const SFlag& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    if (!value.value.empty()) {
        json.AddMember("value", rapidjson::Value(value.value.c_str(), allocator), allocator);
    }
    if (value.conditionChanged != decltype(value.conditionChanged){}) json.AddMember("condition_changed", rapidjson::Value(value.conditionChanged), allocator);
    if (auto sub = toJson(value.changeReason, allocator); sub.MemberCount() > 0) json.AddMember("change_reason", sub, allocator);
    if (!value.labels.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.labels) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("labels", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SFlagList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("flags") && json["flags"].IsArray()) {
        for (const auto& item : json["flags"].GetArray()) {
            if (item.IsObject()) { result.flags.emplace_back(); fromJson(item, result.flags.back()); }
        }
    }
}

rapidjson::Value toJson(const SFlagList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.flags.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.flags) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("flags", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SFlagOverrideValue& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("type")) {
        const auto& v = json["type"];
        if (v.IsInt()) result.type_ = static_cast<SFlagOverrideType>(v.GetInt());
    }
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("variant_name")) {
        const auto& v = json["variant_name"];
        if (v.IsString()) result.variantName = v.GetString();
    }
    if (json.HasMember("value")) {
        const auto& v = json["value"];
        if (v.IsString()) result.value = v.GetString();
    }
    if (json.HasMember("create_time_sec")) {
        const auto& v = json["create_time_sec"];
        if (v.IsString()) result.createTimeSec = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.createTimeSec = v.GetInt64();
    }
}

rapidjson::Value toJson(const SFlagOverrideValue& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.type_ != decltype(value.type_){}) json.AddMember("type", rapidjson::Value(static_cast<int32_t>(value.type_)), allocator);
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    if (!value.variantName.empty()) {
        json.AddMember("variant_name", rapidjson::Value(value.variantName.c_str(), allocator), allocator);
    }
    if (!value.value.empty()) {
        json.AddMember("value", rapidjson::Value(value.value.c_str(), allocator), allocator);
    }
    if (value.createTimeSec != 0) {
        auto s = std::to_string(value.createTimeSec);
        json.AddMember("create_time_sec", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SFlagOverride& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("flag_name")) {
        const auto& v = json["flag_name"];
        if (v.IsString()) result.flagName = v.GetString();
    }
    if (json.HasMember("overrides") && json["overrides"].IsArray()) {
        for (const auto& item : json["overrides"].GetArray()) {
            if (item.IsObject()) { result.overrides.emplace_back(); fromJson(item, result.overrides.back()); }
        }
    }
    if (json.HasMember("labels") && json["labels"].IsArray()) {
        for (const auto& item : json["labels"].GetArray()) {
            if (item.IsString()) result.labels.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const SFlagOverride& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.flagName.empty()) {
        json.AddMember("flag_name", rapidjson::Value(value.flagName.c_str(), allocator), allocator);
    }
    if (!value.overrides.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.overrides) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("overrides", arr, allocator);
    }
    if (!value.labels.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.labels) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("labels", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SFlagOverrideList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("flags") && json["flags"].IsArray()) {
        for (const auto& item : json["flags"].GetArray()) {
            if (item.IsObject()) { result.flags.emplace_back(); fromJson(item, result.flags.back()); }
        }
    }
}

rapidjson::Value toJson(const SFlagOverrideList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.flags.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.flags) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("flags", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SGetExperimentsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("names") && json["names"].IsArray()) {
        for (const auto& item : json["names"].GetArray()) {
            if (item.IsString()) result.names.push_back(item.GetString());
        }
    }
    if (json.HasMember("labels") && json["labels"].IsArray()) {
        for (const auto& item : json["labels"].GetArray()) {
            if (item.IsString()) result.labels.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const SGetExperimentsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.names.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.names) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("names", arr, allocator);
    }
    if (!value.labels.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.labels) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("labels", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SGetFlagsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("names") && json["names"].IsArray()) {
        for (const auto& item : json["names"].GetArray()) {
            if (item.IsString()) result.names.push_back(item.GetString());
        }
    }
    if (json.HasMember("labels") && json["labels"].IsArray()) {
        for (const auto& item : json["labels"].GetArray()) {
            if (item.IsString()) result.labels.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const SGetFlagsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.names.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.names) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("names", arr, allocator);
    }
    if (!value.labels.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.labels) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("labels", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SGetLiveEventsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("past_run_count")) {
        const auto& v = json["past_run_count"];
        if (v.IsNumber()) result.pastRunCount = static_cast<decltype(result.pastRunCount)>(v.GetDouble());
    }
    if (json.HasMember("future_run_count")) {
        const auto& v = json["future_run_count"];
        if (v.IsNumber()) result.futureRunCount = static_cast<decltype(result.futureRunCount)>(v.GetDouble());
    }
    if (json.HasMember("start_time_sec")) {
        const auto& v = json["start_time_sec"];
        if (v.IsString()) result.startTimeSec = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.startTimeSec = v.GetInt64();
    }
    if (json.HasMember("end_time_sec")) {
        const auto& v = json["end_time_sec"];
        if (v.IsString()) result.endTimeSec = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.endTimeSec = v.GetInt64();
    }
    if (json.HasMember("names") && json["names"].IsArray()) {
        for (const auto& item : json["names"].GetArray()) {
            if (item.IsString()) result.names.push_back(item.GetString());
        }
    }
    if (json.HasMember("labels") && json["labels"].IsArray()) {
        for (const auto& item : json["labels"].GetArray()) {
            if (item.IsString()) result.labels.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const SGetLiveEventsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.pastRunCount != decltype(value.pastRunCount){}) json.AddMember("past_run_count", rapidjson::Value(value.pastRunCount), allocator);
    if (value.futureRunCount != decltype(value.futureRunCount){}) json.AddMember("future_run_count", rapidjson::Value(value.futureRunCount), allocator);
    if (value.startTimeSec != 0) {
        auto s = std::to_string(value.startTimeSec);
        json.AddMember("start_time_sec", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.endTimeSec != 0) {
        auto s = std::to_string(value.endTimeSec);
        json.AddMember("end_time_sec", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.names.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.names) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("names", arr, allocator);
    }
    if (!value.labels.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.labels) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("labels", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SJoinLiveEventRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
}

rapidjson::Value toJson(const SJoinLiveEventRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SIdentifyRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("default") && json["default"].IsObject()) {
        for (auto it = json["default"].MemberBegin(); it != json["default"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.default_.emplace(it->name.GetString(), it->value.GetString());
        }
    }
    if (json.HasMember("custom") && json["custom"].IsObject()) {
        for (auto it = json["custom"].MemberBegin(); it != json["custom"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.custom.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const SIdentifyRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (!value.default_.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.default_) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("default", mapObj, allocator);
    }
    if (!value.custom.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.custom) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("custom", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SLiveEvent& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("description")) {
        const auto& v = json["description"];
        if (v.IsString()) result.description = v.GetString();
    }
    if (json.HasMember("value")) {
        const auto& v = json["value"];
        if (v.IsString()) result.value = v.GetString();
    }
    if (json.HasMember("active_start_time_sec")) {
        const auto& v = json["active_start_time_sec"];
        if (v.IsString()) result.activeStartTimeSec = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.activeStartTimeSec = v.GetInt64();
    }
    if (json.HasMember("active_end_time_sec")) {
        const auto& v = json["active_end_time_sec"];
        if (v.IsString()) result.activeEndTimeSec = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.activeEndTimeSec = v.GetInt64();
    }
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("start_time_sec")) {
        const auto& v = json["start_time_sec"];
        if (v.IsString()) result.startTimeSec = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.startTimeSec = v.GetInt64();
    }
    if (json.HasMember("end_time_sec")) {
        const auto& v = json["end_time_sec"];
        if (v.IsString()) result.endTimeSec = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.endTimeSec = v.GetInt64();
    }
    if (json.HasMember("duration_sec")) {
        const auto& v = json["duration_sec"];
        if (v.IsString()) result.durationSec = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.durationSec = v.GetInt64();
    }
    if (json.HasMember("reset_cron")) {
        const auto& v = json["reset_cron"];
        if (v.IsString()) result.resetCron = v.GetString();
    }
    if (json.HasMember("status")) {
        const auto& v = json["status"];
        if (v.IsInt()) result.status = static_cast<SLiveEventStatus>(v.GetInt());
    }
    if (json.HasMember("active_participation_end_time_sec")) {
        const auto& v = json["active_participation_end_time_sec"];
        if (v.IsString()) result.activeParticipationEndTimeSec = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.activeParticipationEndTimeSec = v.GetInt64();
    }
    if (json.HasMember("labels") && json["labels"].IsArray()) {
        for (const auto& item : json["labels"].GetArray()) {
            if (item.IsString()) result.labels.push_back(item.GetString());
        }
    }
    if (json.HasMember("flag_names") && json["flag_names"].IsArray()) {
        for (const auto& item : json["flag_names"].GetArray()) {
            if (item.IsString()) result.flagNames.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const SLiveEvent& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    if (!value.description.empty()) {
        json.AddMember("description", rapidjson::Value(value.description.c_str(), allocator), allocator);
    }
    if (!value.value.empty()) {
        json.AddMember("value", rapidjson::Value(value.value.c_str(), allocator), allocator);
    }
    if (value.activeStartTimeSec != 0) {
        auto s = std::to_string(value.activeStartTimeSec);
        json.AddMember("active_start_time_sec", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.activeEndTimeSec != 0) {
        auto s = std::to_string(value.activeEndTimeSec);
        json.AddMember("active_end_time_sec", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (value.startTimeSec != 0) {
        auto s = std::to_string(value.startTimeSec);
        json.AddMember("start_time_sec", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.endTimeSec != 0) {
        auto s = std::to_string(value.endTimeSec);
        json.AddMember("end_time_sec", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.durationSec != 0) {
        auto s = std::to_string(value.durationSec);
        json.AddMember("duration_sec", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.resetCron.empty()) {
        json.AddMember("reset_cron", rapidjson::Value(value.resetCron.c_str(), allocator), allocator);
    }
    if (value.status != decltype(value.status){}) json.AddMember("status", rapidjson::Value(static_cast<int32_t>(value.status)), allocator);
    if (value.activeParticipationEndTimeSec != 0) {
        auto s = std::to_string(value.activeParticipationEndTimeSec);
        json.AddMember("active_participation_end_time_sec", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.labels.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.labels) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("labels", arr, allocator);
    }
    if (!value.flagNames.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.flagNames) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("flag_names", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SLiveEventList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("live_events") && json["live_events"].IsArray()) {
        for (const auto& item : json["live_events"].GetArray()) {
            if (item.IsObject()) { result.liveEvents.emplace_back(); fromJson(item, result.liveEvents.back()); }
        }
    }
    if (json.HasMember("explicit_join_live_events") && json["explicit_join_live_events"].IsArray()) {
        for (const auto& item : json["explicit_join_live_events"].GetArray()) {
            if (item.IsObject()) { result.explicitJoinLiveEvents.emplace_back(); fromJson(item, result.explicitJoinLiveEvents.back()); }
        }
    }
}

rapidjson::Value toJson(const SLiveEventList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.liveEvents.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.liveEvents) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("live_events", arr, allocator);
    }
    if (!value.explicitJoinLiveEvents.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.explicitJoinLiveEvents) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("explicit_join_live_events", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SProperties& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("default") && json["default"].IsObject()) {
        for (auto it = json["default"].MemberBegin(); it != json["default"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.default_.emplace(it->name.GetString(), it->value.GetString());
        }
    }
    if (json.HasMember("computed") && json["computed"].IsObject()) {
        for (auto it = json["computed"].MemberBegin(); it != json["computed"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.computed.emplace(it->name.GetString(), it->value.GetString());
        }
    }
    if (json.HasMember("custom") && json["custom"].IsObject()) {
        for (auto it = json["custom"].MemberBegin(); it != json["custom"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.custom.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const SProperties& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.default_.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.default_) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("default", mapObj, allocator);
    }
    if (!value.computed.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.computed) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("computed", mapObj, allocator);
    }
    if (!value.custom.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.custom) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("custom", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SUpdatePropertiesRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("recompute")) {
        const auto& v = json["recompute"];
        if (v.IsBool()) result.recompute = v.GetBool();
    }
    if (json.HasMember("default") && json["default"].IsObject()) {
        for (auto it = json["default"].MemberBegin(); it != json["default"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.default_.emplace(it->name.GetString(), it->value.GetString());
        }
    }
    if (json.HasMember("custom") && json["custom"].IsObject()) {
        for (auto it = json["custom"].MemberBegin(); it != json["custom"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.custom.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const SUpdatePropertiesRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.recompute.has_value()) {
        json.AddMember("recompute", rapidjson::Value(value.recompute.value()), allocator);
    }
    if (!value.default_.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.default_) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("default", mapObj, allocator);
    }
    if (!value.custom.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.custom) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("custom", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SGetMessageListRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsNumber()) result.limit = static_cast<decltype(result.limit)>(v.GetDouble());
    }
    if (json.HasMember("forward")) {
        const auto& v = json["forward"];
        if (v.IsBool()) result.forward = v.GetBool();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("message_ids") && json["message_ids"].IsArray()) {
        for (const auto& item : json["message_ids"].GetArray()) {
            if (item.IsString()) result.messageIds.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const SGetMessageListRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.limit != decltype(value.limit){}) json.AddMember("limit", rapidjson::Value(value.limit), allocator);
    if (value.forward != decltype(value.forward){}) json.AddMember("forward", rapidjson::Value(value.forward), allocator);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.messageIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.messageIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("message_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SMessage& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("schedule_id")) {
        const auto& v = json["schedule_id"];
        if (v.IsString()) result.scheduleId = v.GetString();
    }
    if (json.HasMember("send_time")) {
        const auto& v = json["send_time"];
        if (v.IsString()) result.sendTime = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.sendTime = v.GetInt64();
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.createTime = v.GetInt64();
    }
    if (json.HasMember("update_time")) {
        const auto& v = json["update_time"];
        if (v.IsString()) result.updateTime = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.updateTime = v.GetInt64();
    }
    if (json.HasMember("read_time")) {
        const auto& v = json["read_time"];
        if (v.IsString()) result.readTime = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.readTime = v.GetInt64();
    }
    if (json.HasMember("consume_time")) {
        const auto& v = json["consume_time"];
        if (v.IsString()) result.consumeTime = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.consumeTime = v.GetInt64();
    }
    if (json.HasMember("text")) {
        const auto& v = json["text"];
        if (v.IsString()) result.text = v.GetString();
    }
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("title")) {
        const auto& v = json["title"];
        if (v.IsString()) result.title = v.GetString();
    }
    if (json.HasMember("image_url")) {
        const auto& v = json["image_url"];
        if (v.IsString()) result.imageUrl = v.GetString();
    }
    if (json.HasMember("metadata") && json["metadata"].IsObject()) {
        for (auto it = json["metadata"].MemberBegin(); it != json["metadata"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.metadata.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const SMessage& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.scheduleId.empty()) {
        json.AddMember("schedule_id", rapidjson::Value(value.scheduleId.c_str(), allocator), allocator);
    }
    if (value.sendTime != 0) {
        auto s = std::to_string(value.sendTime);
        json.AddMember("send_time", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.createTime != 0) {
        auto s = std::to_string(value.createTime);
        json.AddMember("create_time", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.updateTime != 0) {
        auto s = std::to_string(value.updateTime);
        json.AddMember("update_time", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.readTime != 0) {
        auto s = std::to_string(value.readTime);
        json.AddMember("read_time", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.consumeTime != 0) {
        auto s = std::to_string(value.consumeTime);
        json.AddMember("consume_time", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.text.empty()) {
        json.AddMember("text", rapidjson::Value(value.text.c_str(), allocator), allocator);
    }
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (!value.title.empty()) {
        json.AddMember("title", rapidjson::Value(value.title.c_str(), allocator), allocator);
    }
    if (!value.imageUrl.empty()) {
        json.AddMember("image_url", rapidjson::Value(value.imageUrl.c_str(), allocator), allocator);
    }
    if (!value.metadata.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.metadata) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("metadata", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SGetMessageListResponse& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("next_cursor")) {
        const auto& v = json["next_cursor"];
        if (v.IsString()) result.nextCursor = v.GetString();
    }
    if (json.HasMember("prev_cursor")) {
        const auto& v = json["prev_cursor"];
        if (v.IsString()) result.prevCursor = v.GetString();
    }
    if (json.HasMember("cacheable_cursor")) {
        const auto& v = json["cacheable_cursor"];
        if (v.IsString()) result.cacheableCursor = v.GetString();
    }
    if (json.HasMember("messages") && json["messages"].IsArray()) {
        for (const auto& item : json["messages"].GetArray()) {
            if (item.IsObject()) { result.messages.emplace_back(); fromJson(item, result.messages.back()); }
        }
    }
}

rapidjson::Value toJson(const SGetMessageListResponse& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.nextCursor.empty()) {
        json.AddMember("next_cursor", rapidjson::Value(value.nextCursor.c_str(), allocator), allocator);
    }
    if (!value.prevCursor.empty()) {
        json.AddMember("prev_cursor", rapidjson::Value(value.prevCursor.c_str(), allocator), allocator);
    }
    if (!value.cacheableCursor.empty()) {
        json.AddMember("cacheable_cursor", rapidjson::Value(value.cacheableCursor.c_str(), allocator), allocator);
    }
    if (!value.messages.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.messages) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("messages", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SUpdateMessageRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("read_time")) {
        const auto& v = json["read_time"];
        if (v.IsString()) result.readTime = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.readTime = v.GetInt64();
    }
    if (json.HasMember("consume_time")) {
        const auto& v = json["consume_time"];
        if (v.IsString()) result.consumeTime = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.consumeTime = v.GetInt64();
    }
}

rapidjson::Value toJson(const SUpdateMessageRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (value.readTime != 0) {
        auto s = std::to_string(value.readTime);
        json.AddMember("read_time", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.consumeTime != 0) {
        auto s = std::to_string(value.consumeTime);
        json.AddMember("consume_time", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, SDeleteMessageRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
}

rapidjson::Value toJson(const SDeleteMessageRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    return json;
}


SATORI_NAMESPACE_END
