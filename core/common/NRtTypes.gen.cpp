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

#include "NRtTypes.json.gen.h"

#include <string>
#include <utility>
#include <variant>
#include <vector>

#include "StrUtil.h"

NAKAMA_NAMESPACE_BEGIN




void fromJson(const rapidjson::Value& json, NRtUserPresence& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("user_id")) {
        const auto& v = json["user_id"];
        if (v.IsString()) result.userId = v.GetString();
    }
    if (json.HasMember("session_id")) {
        const auto& v = json["session_id"];
        if (v.IsString()) result.sessionId = v.GetString();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
    if (json.HasMember("persistence")) {
        const auto& v = json["persistence"];
        if (v.IsBool()) result.persistence = v.GetBool();
    }
    if (json.HasMember("status")) {
        const auto& v = json["status"];
        if (v.IsString()) result.status = v.GetString();
    }
}

rapidjson::Value toJson(const NRtUserPresence& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.userId.empty()) {
        json.AddMember("user_id", rapidjson::Value(value.userId.c_str(), allocator), allocator);
    }
    if (!value.sessionId.empty()) {
        json.AddMember("session_id", rapidjson::Value(value.sessionId.c_str(), allocator), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    if (value.persistence != decltype(value.persistence){}) json.AddMember("persistence", rapidjson::Value(value.persistence), allocator);
    if (!value.status.empty()) {
        json.AddMember("status", rapidjson::Value(value.status.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtChannel& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("self")) {
        const auto& v = json["self"];
        if (v.IsObject()) fromJson(v, result.self_);
    }
    if (json.HasMember("room_name")) {
        const auto& v = json["room_name"];
        if (v.IsString()) result.roomName = v.GetString();
    }
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
    if (json.HasMember("user_id_one")) {
        const auto& v = json["user_id_one"];
        if (v.IsString()) result.userIdOne = v.GetString();
    }
    if (json.HasMember("user_id_two")) {
        const auto& v = json["user_id_two"];
        if (v.IsString()) result.userIdTwo = v.GetString();
    }
    if (json.HasMember("presences") && json["presences"].IsArray()) {
        for (const auto& item : json["presences"].GetArray()) {
            if (item.IsObject()) { result.presences.emplace_back(); fromJson(item, result.presences.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtChannel& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.self_, allocator); sub.MemberCount() > 0) json.AddMember("self", sub, allocator);
    if (!value.roomName.empty()) {
        json.AddMember("room_name", rapidjson::Value(value.roomName.c_str(), allocator), allocator);
    }
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    if (!value.userIdOne.empty()) {
        json.AddMember("user_id_one", rapidjson::Value(value.userIdOne.c_str(), allocator), allocator);
    }
    if (!value.userIdTwo.empty()) {
        json.AddMember("user_id_two", rapidjson::Value(value.userIdTwo.c_str(), allocator), allocator);
    }
    if (!value.presences.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.presences) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("presences", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtChannelJoin& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("target")) {
        const auto& v = json["target"];
        if (v.IsString()) result.target = v.GetString();
    }
    if (json.HasMember("type")) {
        const auto& v = json["type"];
        if (v.IsNumber()) result.type_ = static_cast<decltype(result.type_)>(v.GetDouble());
    }
    if (json.HasMember("persistence")) {
        const auto& v = json["persistence"];
        if (v.IsBool()) result.persistence = v.GetBool();
    }
    if (json.HasMember("hidden")) {
        const auto& v = json["hidden"];
        if (v.IsBool()) result.hidden = v.GetBool();
    }
}

rapidjson::Value toJson(const NRtChannelJoin& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.target.empty()) {
        json.AddMember("target", rapidjson::Value(value.target.c_str(), allocator), allocator);
    }
    if (value.type_ != decltype(value.type_){}) json.AddMember("type", rapidjson::Value(value.type_), allocator);
    if (value.persistence.has_value()) {
        json.AddMember("persistence", rapidjson::Value(value.persistence.value()), allocator);
    }
    if (value.hidden.has_value()) {
        json.AddMember("hidden", rapidjson::Value(value.hidden.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtChannelLeave& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("channel_id")) {
        const auto& v = json["channel_id"];
        if (v.IsString()) result.channelId = v.GetString();
    }
}

rapidjson::Value toJson(const NRtChannelLeave& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.channelId.empty()) {
        json.AddMember("channel_id", rapidjson::Value(value.channelId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtChannelMessageAck& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("channel_id")) {
        const auto& v = json["channel_id"];
        if (v.IsString()) result.channelId = v.GetString();
    }
    if (json.HasMember("message_id")) {
        const auto& v = json["message_id"];
        if (v.IsString()) result.messageId = v.GetString();
    }
    if (json.HasMember("code")) {
        const auto& v = json["code"];
        if (v.IsInt()) result.code = v.GetInt();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("update_time")) {
        const auto& v = json["update_time"];
        if (v.IsString()) result.updateTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("persistent")) {
        const auto& v = json["persistent"];
        if (v.IsBool()) result.persistent = v.GetBool();
    }
    if (json.HasMember("room_name")) {
        const auto& v = json["room_name"];
        if (v.IsString()) result.roomName = v.GetString();
    }
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
    if (json.HasMember("user_id_one")) {
        const auto& v = json["user_id_one"];
        if (v.IsString()) result.userIdOne = v.GetString();
    }
    if (json.HasMember("user_id_two")) {
        const auto& v = json["user_id_two"];
        if (v.IsString()) result.userIdTwo = v.GetString();
    }
}

rapidjson::Value toJson(const NRtChannelMessageAck& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.channelId.empty()) {
        json.AddMember("channel_id", rapidjson::Value(value.channelId.c_str(), allocator), allocator);
    }
    if (!value.messageId.empty()) {
        json.AddMember("message_id", rapidjson::Value(value.messageId.c_str(), allocator), allocator);
    }
    if (value.code.has_value()) {
        json.AddMember("code", rapidjson::Value(value.code.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.updateTime != 0) {
        auto ts = timestampToIso8601(value.updateTime);
        json.AddMember("update_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.persistent.has_value()) {
        json.AddMember("persistent", rapidjson::Value(value.persistent.value()), allocator);
    }
    if (!value.roomName.empty()) {
        json.AddMember("room_name", rapidjson::Value(value.roomName.c_str(), allocator), allocator);
    }
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    if (!value.userIdOne.empty()) {
        json.AddMember("user_id_one", rapidjson::Value(value.userIdOne.c_str(), allocator), allocator);
    }
    if (!value.userIdTwo.empty()) {
        json.AddMember("user_id_two", rapidjson::Value(value.userIdTwo.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtChannelMessageSend& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("channel_id")) {
        const auto& v = json["channel_id"];
        if (v.IsString()) result.channelId = v.GetString();
    }
    if (json.HasMember("content")) {
        const auto& v = json["content"];
        if (v.IsString()) result.content = v.GetString();
    }
}

rapidjson::Value toJson(const NRtChannelMessageSend& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.channelId.empty()) {
        json.AddMember("channel_id", rapidjson::Value(value.channelId.c_str(), allocator), allocator);
    }
    if (!value.content.empty()) {
        json.AddMember("content", rapidjson::Value(value.content.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtChannelMessageUpdate& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("channel_id")) {
        const auto& v = json["channel_id"];
        if (v.IsString()) result.channelId = v.GetString();
    }
    if (json.HasMember("message_id")) {
        const auto& v = json["message_id"];
        if (v.IsString()) result.messageId = v.GetString();
    }
    if (json.HasMember("content")) {
        const auto& v = json["content"];
        if (v.IsString()) result.content = v.GetString();
    }
}

rapidjson::Value toJson(const NRtChannelMessageUpdate& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.channelId.empty()) {
        json.AddMember("channel_id", rapidjson::Value(value.channelId.c_str(), allocator), allocator);
    }
    if (!value.messageId.empty()) {
        json.AddMember("message_id", rapidjson::Value(value.messageId.c_str(), allocator), allocator);
    }
    if (!value.content.empty()) {
        json.AddMember("content", rapidjson::Value(value.content.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtChannelMessageRemove& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("channel_id")) {
        const auto& v = json["channel_id"];
        if (v.IsString()) result.channelId = v.GetString();
    }
    if (json.HasMember("message_id")) {
        const auto& v = json["message_id"];
        if (v.IsString()) result.messageId = v.GetString();
    }
}

rapidjson::Value toJson(const NRtChannelMessageRemove& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.channelId.empty()) {
        json.AddMember("channel_id", rapidjson::Value(value.channelId.c_str(), allocator), allocator);
    }
    if (!value.messageId.empty()) {
        json.AddMember("message_id", rapidjson::Value(value.messageId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtChannelPresenceEvent& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("channel_id")) {
        const auto& v = json["channel_id"];
        if (v.IsString()) result.channelId = v.GetString();
    }
    if (json.HasMember("room_name")) {
        const auto& v = json["room_name"];
        if (v.IsString()) result.roomName = v.GetString();
    }
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
    if (json.HasMember("user_id_one")) {
        const auto& v = json["user_id_one"];
        if (v.IsString()) result.userIdOne = v.GetString();
    }
    if (json.HasMember("user_id_two")) {
        const auto& v = json["user_id_two"];
        if (v.IsString()) result.userIdTwo = v.GetString();
    }
    if (json.HasMember("joins") && json["joins"].IsArray()) {
        for (const auto& item : json["joins"].GetArray()) {
            if (item.IsObject()) { result.joins.emplace_back(); fromJson(item, result.joins.back()); }
        }
    }
    if (json.HasMember("leaves") && json["leaves"].IsArray()) {
        for (const auto& item : json["leaves"].GetArray()) {
            if (item.IsObject()) { result.leaves.emplace_back(); fromJson(item, result.leaves.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtChannelPresenceEvent& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.channelId.empty()) {
        json.AddMember("channel_id", rapidjson::Value(value.channelId.c_str(), allocator), allocator);
    }
    if (!value.roomName.empty()) {
        json.AddMember("room_name", rapidjson::Value(value.roomName.c_str(), allocator), allocator);
    }
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    if (!value.userIdOne.empty()) {
        json.AddMember("user_id_one", rapidjson::Value(value.userIdOne.c_str(), allocator), allocator);
    }
    if (!value.userIdTwo.empty()) {
        json.AddMember("user_id_two", rapidjson::Value(value.userIdTwo.c_str(), allocator), allocator);
    }
    if (!value.joins.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.joins) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("joins", arr, allocator);
    }
    if (!value.leaves.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.leaves) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("leaves", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtError& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("code")) {
        const auto& v = json["code"];
        if (v.IsNumber()) result.code = static_cast<decltype(result.code)>(v.GetDouble());
    }
    if (json.HasMember("message")) {
        const auto& v = json["message"];
        if (v.IsString()) result.message = v.GetString();
    }
    if (json.HasMember("context") && json["context"].IsObject()) {
        for (auto it = json["context"].MemberBegin(); it != json["context"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.context.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NRtError& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.code != decltype(value.code){}) json.AddMember("code", rapidjson::Value(value.code), allocator);
    if (!value.message.empty()) {
        json.AddMember("message", rapidjson::Value(value.message.c_str(), allocator), allocator);
    }
    if (!value.context.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.context) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("context", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatch& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("match_id")) {
        const auto& v = json["match_id"];
        if (v.IsString()) result.matchId = v.GetString();
    }
    if (json.HasMember("authoritative")) {
        const auto& v = json["authoritative"];
        if (v.IsBool()) result.authoritative = v.GetBool();
    }
    if (json.HasMember("label")) {
        const auto& v = json["label"];
        if (v.IsString()) result.label = v.GetString();
    }
    if (json.HasMember("size")) {
        const auto& v = json["size"];
        if (v.IsNumber()) result.size = static_cast<decltype(result.size)>(v.GetDouble());
    }
    if (json.HasMember("self")) {
        const auto& v = json["self"];
        if (v.IsObject()) fromJson(v, result.self_);
    }
    if (json.HasMember("presences") && json["presences"].IsArray()) {
        for (const auto& item : json["presences"].GetArray()) {
            if (item.IsObject()) { result.presences.emplace_back(); fromJson(item, result.presences.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtMatch& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.matchId.empty()) {
        json.AddMember("match_id", rapidjson::Value(value.matchId.c_str(), allocator), allocator);
    }
    if (value.authoritative != decltype(value.authoritative){}) json.AddMember("authoritative", rapidjson::Value(value.authoritative), allocator);
    if (!value.label.empty()) {
        json.AddMember("label", rapidjson::Value(value.label.c_str(), allocator), allocator);
    }
    if (value.size != decltype(value.size){}) json.AddMember("size", rapidjson::Value(value.size), allocator);
    if (auto sub = toJson(value.self_, allocator); sub.MemberCount() > 0) json.AddMember("self", sub, allocator);
    if (!value.presences.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.presences) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("presences", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchCreate& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
}

rapidjson::Value toJson(const NRtMatchCreate& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchData& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("match_id")) {
        const auto& v = json["match_id"];
        if (v.IsString()) result.matchId = v.GetString();
    }
    if (json.HasMember("presence")) {
        const auto& v = json["presence"];
        if (v.IsObject()) fromJson(v, result.presence);
    }
    if (json.HasMember("op_code")) {
        const auto& v = json["op_code"];
        if (v.IsString()) result.opCode = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.opCode = v.GetInt64();
    }
    if (json.HasMember("data")) {
        const auto& v = json["data"];
        if (v.IsString()) result.data = base64DecodeUrl(v.GetString());
    }
    if (json.HasMember("reliable")) {
        const auto& v = json["reliable"];
        if (v.IsBool()) result.reliable = v.GetBool();
    }
}

rapidjson::Value toJson(const NRtMatchData& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.matchId.empty()) {
        json.AddMember("match_id", rapidjson::Value(value.matchId.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.presence, allocator); sub.MemberCount() > 0) json.AddMember("presence", sub, allocator);
    if (value.opCode != 0) {
        auto s = std::to_string(value.opCode);
        json.AddMember("op_code", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.data.empty()) {
        auto encoded = base64EncodeUrl(value.data);
        json.AddMember("data", rapidjson::Value(encoded.c_str(), allocator), allocator);
    }
    if (value.reliable != decltype(value.reliable){}) json.AddMember("reliable", rapidjson::Value(value.reliable), allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchDataSend& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("match_id")) {
        const auto& v = json["match_id"];
        if (v.IsString()) result.matchId = v.GetString();
    }
    if (json.HasMember("op_code")) {
        const auto& v = json["op_code"];
        if (v.IsString()) result.opCode = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.opCode = v.GetInt64();
    }
    if (json.HasMember("data")) {
        const auto& v = json["data"];
        if (v.IsString()) result.data = base64DecodeUrl(v.GetString());
    }
    if (json.HasMember("reliable")) {
        const auto& v = json["reliable"];
        if (v.IsBool()) result.reliable = v.GetBool();
    }
    if (json.HasMember("presences") && json["presences"].IsArray()) {
        for (const auto& item : json["presences"].GetArray()) {
            if (item.IsObject()) { result.presences.emplace_back(); fromJson(item, result.presences.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtMatchDataSend& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.matchId.empty()) {
        json.AddMember("match_id", rapidjson::Value(value.matchId.c_str(), allocator), allocator);
    }
    if (value.opCode != 0) {
        auto s = std::to_string(value.opCode);
        json.AddMember("op_code", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.data.empty()) {
        auto encoded = base64EncodeUrl(value.data);
        json.AddMember("data", rapidjson::Value(encoded.c_str(), allocator), allocator);
    }
    if (value.reliable != decltype(value.reliable){}) json.AddMember("reliable", rapidjson::Value(value.reliable), allocator);
    if (!value.presences.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.presences) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("presences", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchJoin& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("metadata") && json["metadata"].IsObject()) {
        for (auto it = json["metadata"].MemberBegin(); it != json["metadata"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.metadata.emplace(it->name.GetString(), it->value.GetString());
        }
    }
    if (json.HasMember("match_id")) {
        const auto& v = json["match_id"];
        if (v.IsString()) result.matchId = v.GetString();
    }
    if (json.HasMember("token")) {
        const auto& v = json["token"];
        if (v.IsString()) result.token = v.GetString();
    }
}

rapidjson::Value toJson(const NRtMatchJoin& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.metadata.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.metadata) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("metadata", mapObj, allocator);
    }
    if (!value.matchId.empty()) {
        json.AddMember("match_id", rapidjson::Value(value.matchId.c_str(), allocator), allocator);
    }
    else if (!value.token.empty()) {
        json.AddMember("token", rapidjson::Value(value.token.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchLeave& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("match_id")) {
        const auto& v = json["match_id"];
        if (v.IsString()) result.matchId = v.GetString();
    }
}

rapidjson::Value toJson(const NRtMatchLeave& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.matchId.empty()) {
        json.AddMember("match_id", rapidjson::Value(value.matchId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchPresenceEvent& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("match_id")) {
        const auto& v = json["match_id"];
        if (v.IsString()) result.matchId = v.GetString();
    }
    if (json.HasMember("joins") && json["joins"].IsArray()) {
        for (const auto& item : json["joins"].GetArray()) {
            if (item.IsObject()) { result.joins.emplace_back(); fromJson(item, result.joins.back()); }
        }
    }
    if (json.HasMember("leaves") && json["leaves"].IsArray()) {
        for (const auto& item : json["leaves"].GetArray()) {
            if (item.IsObject()) { result.leaves.emplace_back(); fromJson(item, result.leaves.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtMatchPresenceEvent& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.matchId.empty()) {
        json.AddMember("match_id", rapidjson::Value(value.matchId.c_str(), allocator), allocator);
    }
    if (!value.joins.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.joins) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("joins", arr, allocator);
    }
    if (!value.leaves.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.leaves) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("leaves", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchmakerAdd& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("min_count")) {
        const auto& v = json["min_count"];
        if (v.IsNumber()) result.minCount = static_cast<decltype(result.minCount)>(v.GetDouble());
    }
    if (json.HasMember("max_count")) {
        const auto& v = json["max_count"];
        if (v.IsNumber()) result.maxCount = static_cast<decltype(result.maxCount)>(v.GetDouble());
    }
    if (json.HasMember("query")) {
        const auto& v = json["query"];
        if (v.IsString()) result.query = v.GetString();
    }
    if (json.HasMember("count_multiple")) {
        const auto& v = json["count_multiple"];
        if (v.IsInt()) result.countMultiple = v.GetInt();
    }
    if (json.HasMember("string_properties") && json["string_properties"].IsObject()) {
        for (auto it = json["string_properties"].MemberBegin(); it != json["string_properties"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.stringProperties.emplace(it->name.GetString(), it->value.GetString());
        }
    }
    if (json.HasMember("numeric_properties") && json["numeric_properties"].IsObject()) {
        for (auto it = json["numeric_properties"].MemberBegin(); it != json["numeric_properties"].MemberEnd(); ++it) {
            if (it->value.IsNumber()) result.numericProperties.emplace(it->name.GetString(), static_cast<decltype(result.numericProperties)::mapped_type>(it->value.GetDouble()));
        }
    }
}

rapidjson::Value toJson(const NRtMatchmakerAdd& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.minCount != decltype(value.minCount){}) json.AddMember("min_count", rapidjson::Value(value.minCount), allocator);
    if (value.maxCount != decltype(value.maxCount){}) json.AddMember("max_count", rapidjson::Value(value.maxCount), allocator);
    if (!value.query.empty()) {
        json.AddMember("query", rapidjson::Value(value.query.c_str(), allocator), allocator);
    }
    if (value.countMultiple.has_value()) {
        json.AddMember("count_multiple", rapidjson::Value(value.countMultiple.value()), allocator);
    }
    if (!value.stringProperties.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.stringProperties) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("string_properties", mapObj, allocator);
    }
    if (!value.numericProperties.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.numericProperties) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second), allocator);
        }
        json.AddMember("numeric_properties", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchmakerMatchedMatchmakerUser& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("presence")) {
        const auto& v = json["presence"];
        if (v.IsObject()) fromJson(v, result.presence);
    }
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("string_properties") && json["string_properties"].IsObject()) {
        for (auto it = json["string_properties"].MemberBegin(); it != json["string_properties"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.stringProperties.emplace(it->name.GetString(), it->value.GetString());
        }
    }
    if (json.HasMember("numeric_properties") && json["numeric_properties"].IsObject()) {
        for (auto it = json["numeric_properties"].MemberBegin(); it != json["numeric_properties"].MemberEnd(); ++it) {
            if (it->value.IsNumber()) result.numericProperties.emplace(it->name.GetString(), static_cast<decltype(result.numericProperties)::mapped_type>(it->value.GetDouble()));
        }
    }
}

rapidjson::Value toJson(const NRtMatchmakerMatchedMatchmakerUser& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.presence, allocator); sub.MemberCount() > 0) json.AddMember("presence", sub, allocator);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (!value.stringProperties.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.stringProperties) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("string_properties", mapObj, allocator);
    }
    if (!value.numericProperties.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.numericProperties) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second), allocator);
        }
        json.AddMember("numeric_properties", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchmakerMatched& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("ticket")) {
        const auto& v = json["ticket"];
        if (v.IsString()) result.ticket = v.GetString();
    }
    if (json.HasMember("self")) {
        const auto& v = json["self"];
        if (v.IsObject()) fromJson(v, result.self_);
    }
    if (json.HasMember("users") && json["users"].IsArray()) {
        for (const auto& item : json["users"].GetArray()) {
            if (item.IsObject()) { result.users.emplace_back(); fromJson(item, result.users.back()); }
        }
    }
    if (json.HasMember("match_id")) {
        const auto& v = json["match_id"];
        if (v.IsString()) result.matchId = v.GetString();
    }
    if (json.HasMember("token")) {
        const auto& v = json["token"];
        if (v.IsString()) result.token = v.GetString();
    }
}

rapidjson::Value toJson(const NRtMatchmakerMatched& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.ticket.empty()) {
        json.AddMember("ticket", rapidjson::Value(value.ticket.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.self_, allocator); sub.MemberCount() > 0) json.AddMember("self", sub, allocator);
    if (!value.users.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.users) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("users", arr, allocator);
    }
    if (!value.matchId.empty()) {
        json.AddMember("match_id", rapidjson::Value(value.matchId.c_str(), allocator), allocator);
    }
    else if (!value.token.empty()) {
        json.AddMember("token", rapidjson::Value(value.token.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchmakerRemove& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("ticket")) {
        const auto& v = json["ticket"];
        if (v.IsString()) result.ticket = v.GetString();
    }
}

rapidjson::Value toJson(const NRtMatchmakerRemove& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.ticket.empty()) {
        json.AddMember("ticket", rapidjson::Value(value.ticket.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtMatchmakerTicket& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("ticket")) {
        const auto& v = json["ticket"];
        if (v.IsString()) result.ticket = v.GetString();
    }
}

rapidjson::Value toJson(const NRtMatchmakerTicket& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.ticket.empty()) {
        json.AddMember("ticket", rapidjson::Value(value.ticket.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtNotifications& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("notifications") && json["notifications"].IsArray()) {
        for (const auto& item : json["notifications"].GetArray()) {
            if (item.IsObject()) { result.notifications.emplace_back(); fromJson(item, result.notifications.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtNotifications& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.notifications.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.notifications) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("notifications", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtStatus& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("presences") && json["presences"].IsArray()) {
        for (const auto& item : json["presences"].GetArray()) {
            if (item.IsObject()) { result.presences.emplace_back(); fromJson(item, result.presences.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtStatus& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.presences.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.presences) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("presences", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtStatusFollow& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("user_ids") && json["user_ids"].IsArray()) {
        for (const auto& item : json["user_ids"].GetArray()) {
            if (item.IsString()) result.userIds.push_back(item.GetString());
        }
    }
    if (json.HasMember("usernames") && json["usernames"].IsArray()) {
        for (const auto& item : json["usernames"].GetArray()) {
            if (item.IsString()) result.usernames.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NRtStatusFollow& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.userIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.userIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("user_ids", arr, allocator);
    }
    if (!value.usernames.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.usernames) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("usernames", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtStatusPresenceEvent& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("joins") && json["joins"].IsArray()) {
        for (const auto& item : json["joins"].GetArray()) {
            if (item.IsObject()) { result.joins.emplace_back(); fromJson(item, result.joins.back()); }
        }
    }
    if (json.HasMember("leaves") && json["leaves"].IsArray()) {
        for (const auto& item : json["leaves"].GetArray()) {
            if (item.IsObject()) { result.leaves.emplace_back(); fromJson(item, result.leaves.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtStatusPresenceEvent& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.joins.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.joins) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("joins", arr, allocator);
    }
    if (!value.leaves.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.leaves) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("leaves", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtStatusUnfollow& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("user_ids") && json["user_ids"].IsArray()) {
        for (const auto& item : json["user_ids"].GetArray()) {
            if (item.IsString()) result.userIds.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NRtStatusUnfollow& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.userIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.userIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("user_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtStatusUpdate& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("status")) {
        const auto& v = json["status"];
        if (v.IsString()) result.status = v.GetString();
    }
}

rapidjson::Value toJson(const NRtStatusUpdate& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.status.empty()) {
        json.AddMember("status", rapidjson::Value(value.status.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtStream& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("mode")) {
        const auto& v = json["mode"];
        if (v.IsNumber()) result.mode = static_cast<decltype(result.mode)>(v.GetDouble());
    }
    if (json.HasMember("subject")) {
        const auto& v = json["subject"];
        if (v.IsString()) result.subject = v.GetString();
    }
    if (json.HasMember("subcontext")) {
        const auto& v = json["subcontext"];
        if (v.IsString()) result.subcontext = v.GetString();
    }
    if (json.HasMember("label")) {
        const auto& v = json["label"];
        if (v.IsString()) result.label = v.GetString();
    }
}

rapidjson::Value toJson(const NRtStream& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.mode != decltype(value.mode){}) json.AddMember("mode", rapidjson::Value(value.mode), allocator);
    if (!value.subject.empty()) {
        json.AddMember("subject", rapidjson::Value(value.subject.c_str(), allocator), allocator);
    }
    if (!value.subcontext.empty()) {
        json.AddMember("subcontext", rapidjson::Value(value.subcontext.c_str(), allocator), allocator);
    }
    if (!value.label.empty()) {
        json.AddMember("label", rapidjson::Value(value.label.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtStreamData& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("stream")) {
        const auto& v = json["stream"];
        if (v.IsObject()) fromJson(v, result.stream);
    }
    if (json.HasMember("sender")) {
        const auto& v = json["sender"];
        if (v.IsObject()) fromJson(v, result.sender);
    }
    if (json.HasMember("data")) {
        const auto& v = json["data"];
        if (v.IsString()) result.data = v.GetString();
    }
    if (json.HasMember("reliable")) {
        const auto& v = json["reliable"];
        if (v.IsBool()) result.reliable = v.GetBool();
    }
}

rapidjson::Value toJson(const NRtStreamData& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.stream, allocator); sub.MemberCount() > 0) json.AddMember("stream", sub, allocator);
    if (auto sub = toJson(value.sender, allocator); sub.MemberCount() > 0) json.AddMember("sender", sub, allocator);
    if (!value.data.empty()) {
        json.AddMember("data", rapidjson::Value(value.data.c_str(), allocator), allocator);
    }
    if (value.reliable != decltype(value.reliable){}) json.AddMember("reliable", rapidjson::Value(value.reliable), allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NRtStreamPresenceEvent& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("stream")) {
        const auto& v = json["stream"];
        if (v.IsObject()) fromJson(v, result.stream);
    }
    if (json.HasMember("joins") && json["joins"].IsArray()) {
        for (const auto& item : json["joins"].GetArray()) {
            if (item.IsObject()) { result.joins.emplace_back(); fromJson(item, result.joins.back()); }
        }
    }
    if (json.HasMember("leaves") && json["leaves"].IsArray()) {
        for (const auto& item : json["leaves"].GetArray()) {
            if (item.IsObject()) { result.leaves.emplace_back(); fromJson(item, result.leaves.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtStreamPresenceEvent& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.stream, allocator); sub.MemberCount() > 0) json.AddMember("stream", sub, allocator);
    if (!value.joins.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.joins) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("joins", arr, allocator);
    }
    if (!value.leaves.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.leaves) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("leaves", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPing& result) {
    if (!json.IsObject()) return;
}

rapidjson::Value toJson(const NRtPing& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPong& result) {
    if (!json.IsObject()) return;
}

rapidjson::Value toJson(const NRtPong& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    return json;
}

void fromJson(const rapidjson::Value& json, NRtParty& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("open")) {
        const auto& v = json["open"];
        if (v.IsBool()) result.open = v.GetBool();
    }
    if (json.HasMember("hidden")) {
        const auto& v = json["hidden"];
        if (v.IsBool()) result.hidden = v.GetBool();
    }
    if (json.HasMember("max_size")) {
        const auto& v = json["max_size"];
        if (v.IsNumber()) result.maxSize = static_cast<decltype(result.maxSize)>(v.GetDouble());
    }
    if (json.HasMember("self")) {
        const auto& v = json["self"];
        if (v.IsObject()) fromJson(v, result.self_);
    }
    if (json.HasMember("leader")) {
        const auto& v = json["leader"];
        if (v.IsObject()) fromJson(v, result.leader);
    }
    if (json.HasMember("label")) {
        const auto& v = json["label"];
        if (v.IsString()) result.label = v.GetString();
    }
    if (json.HasMember("presences") && json["presences"].IsArray()) {
        for (const auto& item : json["presences"].GetArray()) {
            if (item.IsObject()) { result.presences.emplace_back(); fromJson(item, result.presences.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtParty& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (value.open != decltype(value.open){}) json.AddMember("open", rapidjson::Value(value.open), allocator);
    if (value.hidden != decltype(value.hidden){}) json.AddMember("hidden", rapidjson::Value(value.hidden), allocator);
    if (value.maxSize != decltype(value.maxSize){}) json.AddMember("max_size", rapidjson::Value(value.maxSize), allocator);
    if (auto sub = toJson(value.self_, allocator); sub.MemberCount() > 0) json.AddMember("self", sub, allocator);
    if (auto sub = toJson(value.leader, allocator); sub.MemberCount() > 0) json.AddMember("leader", sub, allocator);
    if (!value.label.empty()) {
        json.AddMember("label", rapidjson::Value(value.label.c_str(), allocator), allocator);
    }
    if (!value.presences.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.presences) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("presences", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyCreate& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("open")) {
        const auto& v = json["open"];
        if (v.IsBool()) result.open = v.GetBool();
    }
    if (json.HasMember("max_size")) {
        const auto& v = json["max_size"];
        if (v.IsNumber()) result.maxSize = static_cast<decltype(result.maxSize)>(v.GetDouble());
    }
    if (json.HasMember("label")) {
        const auto& v = json["label"];
        if (v.IsString()) result.label = v.GetString();
    }
    if (json.HasMember("hidden")) {
        const auto& v = json["hidden"];
        if (v.IsBool()) result.hidden = v.GetBool();
    }
}

rapidjson::Value toJson(const NRtPartyCreate& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.open != decltype(value.open){}) json.AddMember("open", rapidjson::Value(value.open), allocator);
    if (value.maxSize != decltype(value.maxSize){}) json.AddMember("max_size", rapidjson::Value(value.maxSize), allocator);
    if (!value.label.empty()) {
        json.AddMember("label", rapidjson::Value(value.label.c_str(), allocator), allocator);
    }
    if (value.hidden != decltype(value.hidden){}) json.AddMember("hidden", rapidjson::Value(value.hidden), allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyJoin& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
}

rapidjson::Value toJson(const NRtPartyJoin& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyLeave& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
}

rapidjson::Value toJson(const NRtPartyLeave& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyPromote& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("presence")) {
        const auto& v = json["presence"];
        if (v.IsObject()) fromJson(v, result.presence);
    }
}

rapidjson::Value toJson(const NRtPartyPromote& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.presence, allocator); sub.MemberCount() > 0) json.AddMember("presence", sub, allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyLeader& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("presence")) {
        const auto& v = json["presence"];
        if (v.IsObject()) fromJson(v, result.presence);
    }
}

rapidjson::Value toJson(const NRtPartyLeader& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.presence, allocator); sub.MemberCount() > 0) json.AddMember("presence", sub, allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyAccept& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("presence")) {
        const auto& v = json["presence"];
        if (v.IsObject()) fromJson(v, result.presence);
    }
}

rapidjson::Value toJson(const NRtPartyAccept& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.presence, allocator); sub.MemberCount() > 0) json.AddMember("presence", sub, allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyRemove& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("presence")) {
        const auto& v = json["presence"];
        if (v.IsObject()) fromJson(v, result.presence);
    }
}

rapidjson::Value toJson(const NRtPartyRemove& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.presence, allocator); sub.MemberCount() > 0) json.AddMember("presence", sub, allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyClose& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
}

rapidjson::Value toJson(const NRtPartyClose& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyJoinRequestList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
}

rapidjson::Value toJson(const NRtPartyJoinRequestList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyJoinRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("presences") && json["presences"].IsArray()) {
        for (const auto& item : json["presences"].GetArray()) {
            if (item.IsObject()) { result.presences.emplace_back(); fromJson(item, result.presences.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtPartyJoinRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (!value.presences.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.presences) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("presences", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyMatchmakerAdd& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("min_count")) {
        const auto& v = json["min_count"];
        if (v.IsNumber()) result.minCount = static_cast<decltype(result.minCount)>(v.GetDouble());
    }
    if (json.HasMember("max_count")) {
        const auto& v = json["max_count"];
        if (v.IsNumber()) result.maxCount = static_cast<decltype(result.maxCount)>(v.GetDouble());
    }
    if (json.HasMember("query")) {
        const auto& v = json["query"];
        if (v.IsString()) result.query = v.GetString();
    }
    if (json.HasMember("count_multiple")) {
        const auto& v = json["count_multiple"];
        if (v.IsInt()) result.countMultiple = v.GetInt();
    }
    if (json.HasMember("string_properties") && json["string_properties"].IsObject()) {
        for (auto it = json["string_properties"].MemberBegin(); it != json["string_properties"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.stringProperties.emplace(it->name.GetString(), it->value.GetString());
        }
    }
    if (json.HasMember("numeric_properties") && json["numeric_properties"].IsObject()) {
        for (auto it = json["numeric_properties"].MemberBegin(); it != json["numeric_properties"].MemberEnd(); ++it) {
            if (it->value.IsNumber()) result.numericProperties.emplace(it->name.GetString(), static_cast<decltype(result.numericProperties)::mapped_type>(it->value.GetDouble()));
        }
    }
}

rapidjson::Value toJson(const NRtPartyMatchmakerAdd& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (value.minCount != decltype(value.minCount){}) json.AddMember("min_count", rapidjson::Value(value.minCount), allocator);
    if (value.maxCount != decltype(value.maxCount){}) json.AddMember("max_count", rapidjson::Value(value.maxCount), allocator);
    if (!value.query.empty()) {
        json.AddMember("query", rapidjson::Value(value.query.c_str(), allocator), allocator);
    }
    if (value.countMultiple.has_value()) {
        json.AddMember("count_multiple", rapidjson::Value(value.countMultiple.value()), allocator);
    }
    if (!value.stringProperties.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.stringProperties) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("string_properties", mapObj, allocator);
    }
    if (!value.numericProperties.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.numericProperties) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second), allocator);
        }
        json.AddMember("numeric_properties", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyMatchmakerRemove& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("ticket")) {
        const auto& v = json["ticket"];
        if (v.IsString()) result.ticket = v.GetString();
    }
}

rapidjson::Value toJson(const NRtPartyMatchmakerRemove& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (!value.ticket.empty()) {
        json.AddMember("ticket", rapidjson::Value(value.ticket.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyMatchmakerTicket& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("ticket")) {
        const auto& v = json["ticket"];
        if (v.IsString()) result.ticket = v.GetString();
    }
}

rapidjson::Value toJson(const NRtPartyMatchmakerTicket& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (!value.ticket.empty()) {
        json.AddMember("ticket", rapidjson::Value(value.ticket.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyData& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("presence")) {
        const auto& v = json["presence"];
        if (v.IsObject()) fromJson(v, result.presence);
    }
    if (json.HasMember("op_code")) {
        const auto& v = json["op_code"];
        if (v.IsString()) result.opCode = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.opCode = v.GetInt64();
    }
    if (json.HasMember("data")) {
        const auto& v = json["data"];
        if (v.IsString()) result.data = base64DecodeUrl(v.GetString());
    }
}

rapidjson::Value toJson(const NRtPartyData& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.presence, allocator); sub.MemberCount() > 0) json.AddMember("presence", sub, allocator);
    if (value.opCode != 0) {
        auto s = std::to_string(value.opCode);
        json.AddMember("op_code", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.data.empty()) {
        auto encoded = base64EncodeUrl(value.data);
        json.AddMember("data", rapidjson::Value(encoded.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyDataSend& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("op_code")) {
        const auto& v = json["op_code"];
        if (v.IsString()) result.opCode = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.opCode = v.GetInt64();
    }
    if (json.HasMember("data")) {
        const auto& v = json["data"];
        if (v.IsString()) result.data = base64DecodeUrl(v.GetString());
    }
}

rapidjson::Value toJson(const NRtPartyDataSend& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (value.opCode != 0) {
        auto s = std::to_string(value.opCode);
        json.AddMember("op_code", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.data.empty()) {
        auto encoded = base64EncodeUrl(value.data);
        json.AddMember("data", rapidjson::Value(encoded.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyPresenceEvent& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("joins") && json["joins"].IsArray()) {
        for (const auto& item : json["joins"].GetArray()) {
            if (item.IsObject()) { result.joins.emplace_back(); fromJson(item, result.joins.back()); }
        }
    }
    if (json.HasMember("leaves") && json["leaves"].IsArray()) {
        for (const auto& item : json["leaves"].GetArray()) {
            if (item.IsObject()) { result.leaves.emplace_back(); fromJson(item, result.leaves.back()); }
        }
    }
}

rapidjson::Value toJson(const NRtPartyPresenceEvent& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (!value.joins.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.joins) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("joins", arr, allocator);
    }
    if (!value.leaves.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.leaves) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("leaves", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRtPartyUpdate& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("party_id")) {
        const auto& v = json["party_id"];
        if (v.IsString()) result.partyId = v.GetString();
    }
    if (json.HasMember("label")) {
        const auto& v = json["label"];
        if (v.IsString()) result.label = v.GetString();
    }
    if (json.HasMember("open")) {
        const auto& v = json["open"];
        if (v.IsBool()) result.open = v.GetBool();
    }
    if (json.HasMember("hidden")) {
        const auto& v = json["hidden"];
        if (v.IsBool()) result.hidden = v.GetBool();
    }
}

rapidjson::Value toJson(const NRtPartyUpdate& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (!value.label.empty()) {
        json.AddMember("label", rapidjson::Value(value.label.c_str(), allocator), allocator);
    }
    if (value.open != decltype(value.open){}) json.AddMember("open", rapidjson::Value(value.open), allocator);
    if (value.hidden != decltype(value.hidden){}) json.AddMember("hidden", rapidjson::Value(value.hidden), allocator);
    return json;
}


NAKAMA_NAMESPACE_END
