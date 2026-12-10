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

#include "NTypes.json.gen.h"

#include <string>
#include <utility>
#include <variant>
#include <vector>

#include "StrUtil.h"

NAKAMA_NAMESPACE_BEGIN




void fromJson(const rapidjson::Value& json, NUser& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
    if (json.HasMember("display_name")) {
        const auto& v = json["display_name"];
        if (v.IsString()) result.displayName = v.GetString();
    }
    if (json.HasMember("avatar_url")) {
        const auto& v = json["avatar_url"];
        if (v.IsString()) result.avatarUrl = v.GetString();
    }
    if (json.HasMember("lang_tag")) {
        const auto& v = json["lang_tag"];
        if (v.IsString()) result.langTag = v.GetString();
    }
    if (json.HasMember("location")) {
        const auto& v = json["location"];
        if (v.IsString()) result.location = v.GetString();
    }
    if (json.HasMember("timezone")) {
        const auto& v = json["timezone"];
        if (v.IsString()) result.timezone = v.GetString();
    }
    if (json.HasMember("metadata")) {
        const auto& v = json["metadata"];
        if (v.IsString()) result.metadata = v.GetString();
    }
    if (json.HasMember("facebook_id")) {
        const auto& v = json["facebook_id"];
        if (v.IsString()) result.facebookId = v.GetString();
    }
    if (json.HasMember("google_id")) {
        const auto& v = json["google_id"];
        if (v.IsString()) result.googleId = v.GetString();
    }
    if (json.HasMember("gamecenter_id")) {
        const auto& v = json["gamecenter_id"];
        if (v.IsString()) result.gamecenterId = v.GetString();
    }
    if (json.HasMember("steam_id")) {
        const auto& v = json["steam_id"];
        if (v.IsString()) result.steamId = v.GetString();
    }
    if (json.HasMember("online")) {
        const auto& v = json["online"];
        if (v.IsBool()) result.online = v.GetBool();
    }
    if (json.HasMember("edge_count")) {
        const auto& v = json["edge_count"];
        if (v.IsNumber()) result.edgeCount = static_cast<decltype(result.edgeCount)>(v.GetDouble());
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("update_time")) {
        const auto& v = json["update_time"];
        if (v.IsString()) result.updateTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("facebook_instant_game_id")) {
        const auto& v = json["facebook_instant_game_id"];
        if (v.IsString()) result.facebookInstantGameId = v.GetString();
    }
    if (json.HasMember("apple_id")) {
        const auto& v = json["apple_id"];
        if (v.IsString()) result.appleId = v.GetString();
    }
}

rapidjson::Value toJson(const NUser& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    if (!value.displayName.empty()) {
        json.AddMember("display_name", rapidjson::Value(value.displayName.c_str(), allocator), allocator);
    }
    if (!value.avatarUrl.empty()) {
        json.AddMember("avatar_url", rapidjson::Value(value.avatarUrl.c_str(), allocator), allocator);
    }
    if (!value.langTag.empty()) {
        json.AddMember("lang_tag", rapidjson::Value(value.langTag.c_str(), allocator), allocator);
    }
    if (!value.location.empty()) {
        json.AddMember("location", rapidjson::Value(value.location.c_str(), allocator), allocator);
    }
    if (!value.timezone.empty()) {
        json.AddMember("timezone", rapidjson::Value(value.timezone.c_str(), allocator), allocator);
    }
    if (!value.metadata.empty()) {
        json.AddMember("metadata", rapidjson::Value(value.metadata.c_str(), allocator), allocator);
    }
    if (!value.facebookId.empty()) {
        json.AddMember("facebook_id", rapidjson::Value(value.facebookId.c_str(), allocator), allocator);
    }
    if (!value.googleId.empty()) {
        json.AddMember("google_id", rapidjson::Value(value.googleId.c_str(), allocator), allocator);
    }
    if (!value.gamecenterId.empty()) {
        json.AddMember("gamecenter_id", rapidjson::Value(value.gamecenterId.c_str(), allocator), allocator);
    }
    if (!value.steamId.empty()) {
        json.AddMember("steam_id", rapidjson::Value(value.steamId.c_str(), allocator), allocator);
    }
    if (value.online != decltype(value.online){}) json.AddMember("online", rapidjson::Value(value.online), allocator);
    if (value.edgeCount != decltype(value.edgeCount){}) json.AddMember("edge_count", rapidjson::Value(value.edgeCount), allocator);
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.updateTime != 0) {
        auto ts = timestampToIso8601(value.updateTime);
        json.AddMember("update_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (!value.facebookInstantGameId.empty()) {
        json.AddMember("facebook_instant_game_id", rapidjson::Value(value.facebookInstantGameId.c_str(), allocator), allocator);
    }
    if (!value.appleId.empty()) {
        json.AddMember("apple_id", rapidjson::Value(value.appleId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountDevice& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountDevice& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountProviderIdentity& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("provider")) {
        const auto& v = json["provider"];
        if (v.IsString()) result.provider = v.GetString();
    }
    if (json.HasMember("provider_user_id")) {
        const auto& v = json["provider_user_id"];
        if (v.IsString()) result.providerUserId = v.GetString();
    }
}

rapidjson::Value toJson(const NAccountProviderIdentity& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.provider.empty()) {
        json.AddMember("provider", rapidjson::Value(value.provider.c_str(), allocator), allocator);
    }
    if (!value.providerUserId.empty()) {
        json.AddMember("provider_user_id", rapidjson::Value(value.providerUserId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccount& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("user")) {
        const auto& v = json["user"];
        if (v.IsObject()) fromJson(v, result.user);
    }
    if (json.HasMember("wallet")) {
        const auto& v = json["wallet"];
        if (v.IsString()) result.wallet = v.GetString();
    }
    if (json.HasMember("email")) {
        const auto& v = json["email"];
        if (v.IsString()) result.email = v.GetString();
    }
    if (json.HasMember("custom_id")) {
        const auto& v = json["custom_id"];
        if (v.IsString()) result.customId = v.GetString();
    }
    if (json.HasMember("verify_time")) {
        const auto& v = json["verify_time"];
        if (v.IsString()) result.verifyTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("disable_time")) {
        const auto& v = json["disable_time"];
        if (v.IsString()) result.disableTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("devices") && json["devices"].IsArray()) {
        for (const auto& item : json["devices"].GetArray()) {
            if (item.IsObject()) { result.devices.emplace_back(); fromJson(item, result.devices.back()); }
        }
    }
    if (json.HasMember("providers") && json["providers"].IsArray()) {
        for (const auto& item : json["providers"].GetArray()) {
            if (item.IsObject()) { result.providers.emplace_back(); fromJson(item, result.providers.back()); }
        }
    }
}

rapidjson::Value toJson(const NAccount& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.user, allocator); sub.MemberCount() > 0) json.AddMember("user", sub, allocator);
    if (!value.wallet.empty()) {
        json.AddMember("wallet", rapidjson::Value(value.wallet.c_str(), allocator), allocator);
    }
    if (!value.email.empty()) {
        json.AddMember("email", rapidjson::Value(value.email.c_str(), allocator), allocator);
    }
    if (!value.customId.empty()) {
        json.AddMember("custom_id", rapidjson::Value(value.customId.c_str(), allocator), allocator);
    }
    if (value.verifyTime != 0) {
        auto ts = timestampToIso8601(value.verifyTime);
        json.AddMember("verify_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.disableTime != 0) {
        auto ts = timestampToIso8601(value.disableTime);
        json.AddMember("disable_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (!value.devices.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.devices) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("devices", arr, allocator);
    }
    if (!value.providers.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.providers) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("providers", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountRefresh& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("token")) {
        const auto& v = json["token"];
        if (v.IsString()) result.token = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountRefresh& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.token.empty()) {
        json.AddMember("token", rapidjson::Value(value.token.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountApple& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("token")) {
        const auto& v = json["token"];
        if (v.IsString()) result.token = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountApple& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.token.empty()) {
        json.AddMember("token", rapidjson::Value(value.token.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountCustom& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountCustom& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountEmail& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("email")) {
        const auto& v = json["email"];
        if (v.IsString()) result.email = v.GetString();
    }
    if (json.HasMember("password")) {
        const auto& v = json["password"];
        if (v.IsString()) result.password = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountEmail& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.email.empty()) {
        json.AddMember("email", rapidjson::Value(value.email.c_str(), allocator), allocator);
    }
    if (!value.password.empty()) {
        json.AddMember("password", rapidjson::Value(value.password.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountFacebook& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("token")) {
        const auto& v = json["token"];
        if (v.IsString()) result.token = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountFacebook& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.token.empty()) {
        json.AddMember("token", rapidjson::Value(value.token.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountFacebookInstantGame& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("signed_player_info")) {
        const auto& v = json["signed_player_info"];
        if (v.IsString()) result.signedPlayerInfo = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountFacebookInstantGame& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.signedPlayerInfo.empty()) {
        json.AddMember("signed_player_info", rapidjson::Value(value.signedPlayerInfo.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountGameCenter& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("player_id")) {
        const auto& v = json["player_id"];
        if (v.IsString()) result.playerId = v.GetString();
    }
    if (json.HasMember("bundle_id")) {
        const auto& v = json["bundle_id"];
        if (v.IsString()) result.bundleId = v.GetString();
    }
    if (json.HasMember("timestamp_seconds")) {
        const auto& v = json["timestamp_seconds"];
        if (v.IsString()) result.timestampSeconds = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.timestampSeconds = v.GetInt64();
    }
    if (json.HasMember("salt")) {
        const auto& v = json["salt"];
        if (v.IsString()) result.salt = v.GetString();
    }
    if (json.HasMember("signature")) {
        const auto& v = json["signature"];
        if (v.IsString()) result.signature = v.GetString();
    }
    if (json.HasMember("public_key_url")) {
        const auto& v = json["public_key_url"];
        if (v.IsString()) result.publicKeyUrl = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountGameCenter& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.playerId.empty()) {
        json.AddMember("player_id", rapidjson::Value(value.playerId.c_str(), allocator), allocator);
    }
    if (!value.bundleId.empty()) {
        json.AddMember("bundle_id", rapidjson::Value(value.bundleId.c_str(), allocator), allocator);
    }
    if (value.timestampSeconds != 0) {
        auto s = std::to_string(value.timestampSeconds);
        json.AddMember("timestamp_seconds", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.salt.empty()) {
        json.AddMember("salt", rapidjson::Value(value.salt.c_str(), allocator), allocator);
    }
    if (!value.signature.empty()) {
        json.AddMember("signature", rapidjson::Value(value.signature.c_str(), allocator), allocator);
    }
    if (!value.publicKeyUrl.empty()) {
        json.AddMember("public_key_url", rapidjson::Value(value.publicKeyUrl.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountGoogle& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("token")) {
        const auto& v = json["token"];
        if (v.IsString()) result.token = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountGoogle& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.token.empty()) {
        json.AddMember("token", rapidjson::Value(value.token.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountProvider& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("provider")) {
        const auto& v = json["provider"];
        if (v.IsString()) result.provider = v.GetString();
    }
    if (json.HasMember("payload")) {
        const auto& v = json["payload"];
        if (v.IsObject()) {
            for (auto it = v.MemberBegin(); it != v.MemberEnd(); ++it) {
                NVariant protoValue;
                if (it->value.IsString())      protoValue = std::string(it->value.GetString());
                else if (it->value.IsInt())    protoValue = static_cast<int32_t>(it->value.GetInt());
                else if (it->value.IsNumber()) protoValue = it->value.GetDouble();
                else if (it->value.IsBool())   protoValue = it->value.GetBool();
                result.payload.emplace(it->name.GetString(), std::move(protoValue));
            }
        }
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountProvider& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.provider.empty()) {
        json.AddMember("provider", rapidjson::Value(value.provider.c_str(), allocator), allocator);
    }
    if (!value.payload.empty()) {
        rapidjson::Value structObj(rapidjson::kObjectType);
        for (const auto& pair : value.payload) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            rapidjson::Value val;
            if (auto* s = std::get_if<std::string>(&pair.second)) val.SetString(s->c_str(), allocator);
            else if (auto* i = std::get_if<int32_t>(&pair.second)) val.SetInt(*i);
            else if (auto* d = std::get_if<double>(&pair.second))  val.SetDouble(*d);
            else if (auto* b = std::get_if<bool>(&pair.second))    val.SetBool(*b);
            structObj.AddMember(key, val, allocator);
        }
        json.AddMember("payload", structObj, allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAccountSteam& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("token")) {
        const auto& v = json["token"];
        if (v.IsString()) result.token = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NAccountSteam& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.token.empty()) {
        json.AddMember("token", rapidjson::Value(value.token.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAddFriendsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("metadata")) {
        const auto& v = json["metadata"];
        if (v.IsString()) result.metadata = v.GetString();
    }
    if (json.HasMember("ids") && json["ids"].IsArray()) {
        for (const auto& item : json["ids"].GetArray()) {
            if (item.IsString()) result.ids.push_back(item.GetString());
        }
    }
    if (json.HasMember("usernames") && json["usernames"].IsArray()) {
        for (const auto& item : json["usernames"].GetArray()) {
            if (item.IsString()) result.usernames.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NAddFriendsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.metadata.empty()) {
        json.AddMember("metadata", rapidjson::Value(value.metadata.c_str(), allocator), allocator);
    }
    if (!value.ids.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.ids) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("ids", arr, allocator);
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

void fromJson(const rapidjson::Value& json, NAddGroupUsersRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
    if (json.HasMember("user_ids") && json["user_ids"].IsArray()) {
        for (const auto& item : json["user_ids"].GetArray()) {
            if (item.IsString()) result.userIds.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NAddGroupUsersRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    if (!value.userIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.userIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("user_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NSessionRefreshRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("token")) {
        const auto& v = json["token"];
        if (v.IsString()) result.token = v.GetString();
    }
    if (json.HasMember("vars") && json["vars"].IsObject()) {
        for (auto it = json["vars"].MemberBegin(); it != json["vars"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.vars.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NSessionRefreshRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.token.empty()) {
        json.AddMember("token", rapidjson::Value(value.token.c_str(), allocator), allocator);
    }
    if (!value.vars.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.vars) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("vars", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NSessionLogoutRequest& result) {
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

rapidjson::Value toJson(const NSessionLogoutRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.token.empty()) {
        json.AddMember("token", rapidjson::Value(value.token.c_str(), allocator), allocator);
    }
    if (!value.refreshToken.empty()) {
        json.AddMember("refresh_token", rapidjson::Value(value.refreshToken.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAuthenticateAppleRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("create")) {
        const auto& v = json["create"];
        if (v.IsBool()) result.create = v.GetBool();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
    if (json.HasMember("import_email")) {
        const auto& v = json["import_email"];
        if (v.IsBool()) result.importEmail = v.GetBool();
    }
}

rapidjson::Value toJson(const NAuthenticateAppleRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.create.has_value()) {
        json.AddMember("create", rapidjson::Value(value.create.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    if (value.importEmail.has_value()) {
        json.AddMember("import_email", rapidjson::Value(value.importEmail.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAuthenticateCustomRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("create")) {
        const auto& v = json["create"];
        if (v.IsBool()) result.create = v.GetBool();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
}

rapidjson::Value toJson(const NAuthenticateCustomRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.create.has_value()) {
        json.AddMember("create", rapidjson::Value(value.create.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAuthenticateDeviceRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("create")) {
        const auto& v = json["create"];
        if (v.IsBool()) result.create = v.GetBool();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
}

rapidjson::Value toJson(const NAuthenticateDeviceRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.create.has_value()) {
        json.AddMember("create", rapidjson::Value(value.create.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAuthenticateEmailRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("create")) {
        const auto& v = json["create"];
        if (v.IsBool()) result.create = v.GetBool();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
}

rapidjson::Value toJson(const NAuthenticateEmailRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.create.has_value()) {
        json.AddMember("create", rapidjson::Value(value.create.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAuthenticateFacebookRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("create")) {
        const auto& v = json["create"];
        if (v.IsBool()) result.create = v.GetBool();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
    if (json.HasMember("sync")) {
        const auto& v = json["sync"];
        if (v.IsBool()) result.sync = v.GetBool();
    }
    if (json.HasMember("import_email")) {
        const auto& v = json["import_email"];
        if (v.IsBool()) result.importEmail = v.GetBool();
    }
}

rapidjson::Value toJson(const NAuthenticateFacebookRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.create.has_value()) {
        json.AddMember("create", rapidjson::Value(value.create.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    if (value.sync.has_value()) {
        json.AddMember("sync", rapidjson::Value(value.sync.value()), allocator);
    }
    if (value.importEmail.has_value()) {
        json.AddMember("import_email", rapidjson::Value(value.importEmail.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAuthenticateFacebookInstantGameRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("create")) {
        const auto& v = json["create"];
        if (v.IsBool()) result.create = v.GetBool();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
}

rapidjson::Value toJson(const NAuthenticateFacebookInstantGameRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.create.has_value()) {
        json.AddMember("create", rapidjson::Value(value.create.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAuthenticateGameCenterRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("create")) {
        const auto& v = json["create"];
        if (v.IsBool()) result.create = v.GetBool();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
}

rapidjson::Value toJson(const NAuthenticateGameCenterRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.create.has_value()) {
        json.AddMember("create", rapidjson::Value(value.create.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAuthenticateGoogleRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("create")) {
        const auto& v = json["create"];
        if (v.IsBool()) result.create = v.GetBool();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
    if (json.HasMember("import_email")) {
        const auto& v = json["import_email"];
        if (v.IsBool()) result.importEmail = v.GetBool();
    }
}

rapidjson::Value toJson(const NAuthenticateGoogleRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.create.has_value()) {
        json.AddMember("create", rapidjson::Value(value.create.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    if (value.importEmail.has_value()) {
        json.AddMember("import_email", rapidjson::Value(value.importEmail.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAuthenticateRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("create")) {
        const auto& v = json["create"];
        if (v.IsBool()) result.create = v.GetBool();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
}

rapidjson::Value toJson(const NAuthenticateRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.create.has_value()) {
        json.AddMember("create", rapidjson::Value(value.create.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NAuthenticateSteamRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("create")) {
        const auto& v = json["create"];
        if (v.IsBool()) result.create = v.GetBool();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
    if (json.HasMember("sync")) {
        const auto& v = json["sync"];
        if (v.IsBool()) result.sync = v.GetBool();
    }
}

rapidjson::Value toJson(const NAuthenticateSteamRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.create.has_value()) {
        json.AddMember("create", rapidjson::Value(value.create.value()), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    if (value.sync.has_value()) {
        json.AddMember("sync", rapidjson::Value(value.sync.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NBanGroupUsersRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
    if (json.HasMember("user_ids") && json["user_ids"].IsArray()) {
        for (const auto& item : json["user_ids"].GetArray()) {
            if (item.IsString()) result.userIds.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NBanGroupUsersRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    if (!value.userIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.userIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("user_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NBlockFriendsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("ids") && json["ids"].IsArray()) {
        for (const auto& item : json["ids"].GetArray()) {
            if (item.IsString()) result.ids.push_back(item.GetString());
        }
    }
    if (json.HasMember("usernames") && json["usernames"].IsArray()) {
        for (const auto& item : json["usernames"].GetArray()) {
            if (item.IsString()) result.usernames.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NBlockFriendsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.ids.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.ids) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("ids", arr, allocator);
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

void fromJson(const rapidjson::Value& json, NChannelMessage& result) {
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
    if (json.HasMember("sender_id")) {
        const auto& v = json["sender_id"];
        if (v.IsString()) result.senderId = v.GetString();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
    if (json.HasMember("content")) {
        const auto& v = json["content"];
        if (v.IsString()) result.content = v.GetString();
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

rapidjson::Value toJson(const NChannelMessage& value, rapidjson::Document::AllocatorType& allocator) {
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
    if (!value.senderId.empty()) {
        json.AddMember("sender_id", rapidjson::Value(value.senderId.c_str(), allocator), allocator);
    }
    if (!value.username.empty()) {
        json.AddMember("username", rapidjson::Value(value.username.c_str(), allocator), allocator);
    }
    if (!value.content.empty()) {
        json.AddMember("content", rapidjson::Value(value.content.c_str(), allocator), allocator);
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

void fromJson(const rapidjson::Value& json, NChannelMessageList& result) {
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

rapidjson::Value toJson(const NChannelMessageList& value, rapidjson::Document::AllocatorType& allocator) {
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

void fromJson(const rapidjson::Value& json, NCreateGroupRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("description")) {
        const auto& v = json["description"];
        if (v.IsString()) result.description = v.GetString();
    }
    if (json.HasMember("lang_tag")) {
        const auto& v = json["lang_tag"];
        if (v.IsString()) result.langTag = v.GetString();
    }
    if (json.HasMember("avatar_url")) {
        const auto& v = json["avatar_url"];
        if (v.IsString()) result.avatarUrl = v.GetString();
    }
    if (json.HasMember("open")) {
        const auto& v = json["open"];
        if (v.IsBool()) result.open = v.GetBool();
    }
    if (json.HasMember("max_count")) {
        const auto& v = json["max_count"];
        if (v.IsNumber()) result.maxCount = static_cast<decltype(result.maxCount)>(v.GetDouble());
    }
}

rapidjson::Value toJson(const NCreateGroupRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    if (!value.description.empty()) {
        json.AddMember("description", rapidjson::Value(value.description.c_str(), allocator), allocator);
    }
    if (!value.langTag.empty()) {
        json.AddMember("lang_tag", rapidjson::Value(value.langTag.c_str(), allocator), allocator);
    }
    if (!value.avatarUrl.empty()) {
        json.AddMember("avatar_url", rapidjson::Value(value.avatarUrl.c_str(), allocator), allocator);
    }
    if (value.open != decltype(value.open){}) json.AddMember("open", rapidjson::Value(value.open), allocator);
    if (value.maxCount != decltype(value.maxCount){}) json.AddMember("max_count", rapidjson::Value(value.maxCount), allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NDeleteFriendsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("ids") && json["ids"].IsArray()) {
        for (const auto& item : json["ids"].GetArray()) {
            if (item.IsString()) result.ids.push_back(item.GetString());
        }
    }
    if (json.HasMember("usernames") && json["usernames"].IsArray()) {
        for (const auto& item : json["usernames"].GetArray()) {
            if (item.IsString()) result.usernames.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NDeleteFriendsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.ids.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.ids) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("ids", arr, allocator);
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

void fromJson(const rapidjson::Value& json, NDeleteGroupRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
}

rapidjson::Value toJson(const NDeleteGroupRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NDeleteLeaderboardRecordRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("leaderboard_id")) {
        const auto& v = json["leaderboard_id"];
        if (v.IsString()) result.leaderboardId = v.GetString();
    }
}

rapidjson::Value toJson(const NDeleteLeaderboardRecordRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.leaderboardId.empty()) {
        json.AddMember("leaderboard_id", rapidjson::Value(value.leaderboardId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NDeleteNotificationsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("ids") && json["ids"].IsArray()) {
        for (const auto& item : json["ids"].GetArray()) {
            if (item.IsString()) result.ids.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NDeleteNotificationsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.ids.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.ids) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NDeleteTournamentRecordRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("tournament_id")) {
        const auto& v = json["tournament_id"];
        if (v.IsString()) result.tournamentId = v.GetString();
    }
}

rapidjson::Value toJson(const NDeleteTournamentRecordRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.tournamentId.empty()) {
        json.AddMember("tournament_id", rapidjson::Value(value.tournamentId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NDeleteStorageObjectId& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("collection")) {
        const auto& v = json["collection"];
        if (v.IsString()) result.collection = v.GetString();
    }
    if (json.HasMember("key")) {
        const auto& v = json["key"];
        if (v.IsString()) result.key = v.GetString();
    }
    if (json.HasMember("version")) {
        const auto& v = json["version"];
        if (v.IsString()) result.version = v.GetString();
    }
}

rapidjson::Value toJson(const NDeleteStorageObjectId& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.collection.empty()) {
        json.AddMember("collection", rapidjson::Value(value.collection.c_str(), allocator), allocator);
    }
    if (!value.key.empty()) {
        json.AddMember("key", rapidjson::Value(value.key.c_str(), allocator), allocator);
    }
    if (!value.version.empty()) {
        json.AddMember("version", rapidjson::Value(value.version.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NDeleteStorageObjectsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("object_ids") && json["object_ids"].IsArray()) {
        for (const auto& item : json["object_ids"].GetArray()) {
            if (item.IsObject()) { result.objectIds.emplace_back(); fromJson(item, result.objectIds.back()); }
        }
    }
}

rapidjson::Value toJson(const NDeleteStorageObjectsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.objectIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.objectIds) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("object_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NEvent& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("timestamp")) {
        const auto& v = json["timestamp"];
        if (v.IsString()) result.timestamp = parseIso8601(v.GetString());
    }
    if (json.HasMember("external")) {
        const auto& v = json["external"];
        if (v.IsBool()) result.external = v.GetBool();
    }
    if (json.HasMember("properties") && json["properties"].IsObject()) {
        for (auto it = json["properties"].MemberBegin(); it != json["properties"].MemberEnd(); ++it) {
            if (it->value.IsString()) result.properties.emplace(it->name.GetString(), it->value.GetString());
        }
    }
}

rapidjson::Value toJson(const NEvent& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    if (value.timestamp != 0) {
        auto ts = timestampToIso8601(value.timestamp);
        json.AddMember("timestamp", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.external != decltype(value.external){}) json.AddMember("external", rapidjson::Value(value.external), allocator);
    if (!value.properties.empty()) {
        rapidjson::Value mapObj(rapidjson::kObjectType);
        for (const auto& pair : value.properties) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            mapObj.AddMember(key, rapidjson::Value(pair.second.c_str(), allocator), allocator);
        }
        json.AddMember("properties", mapObj, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NFriend& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("user")) {
        const auto& v = json["user"];
        if (v.IsObject()) fromJson(v, result.user);
    }
    if (json.HasMember("state")) {
        const auto& v = json["state"];
        if (v.IsInt()) result.state = v.GetInt();
    }
    if (json.HasMember("update_time")) {
        const auto& v = json["update_time"];
        if (v.IsString()) result.updateTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("metadata")) {
        const auto& v = json["metadata"];
        if (v.IsString()) result.metadata = v.GetString();
    }
}

rapidjson::Value toJson(const NFriend& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.user, allocator); sub.MemberCount() > 0) json.AddMember("user", sub, allocator);
    if (value.state.has_value()) {
        json.AddMember("state", rapidjson::Value(value.state.value()), allocator);
    }
    if (value.updateTime != 0) {
        auto ts = timestampToIso8601(value.updateTime);
        json.AddMember("update_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (!value.metadata.empty()) {
        json.AddMember("metadata", rapidjson::Value(value.metadata.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NFriendList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("friends") && json["friends"].IsArray()) {
        for (const auto& item : json["friends"].GetArray()) {
            if (item.IsObject()) { result.friends.emplace_back(); fromJson(item, result.friends.back()); }
        }
    }
}

rapidjson::Value toJson(const NFriendList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.friends.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.friends) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("friends", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NFriendsOfFriendsListFriendOfFriend& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("referrer")) {
        const auto& v = json["referrer"];
        if (v.IsString()) result.referrer = v.GetString();
    }
    if (json.HasMember("user")) {
        const auto& v = json["user"];
        if (v.IsObject()) fromJson(v, result.user);
    }
}

rapidjson::Value toJson(const NFriendsOfFriendsListFriendOfFriend& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.referrer.empty()) {
        json.AddMember("referrer", rapidjson::Value(value.referrer.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.user, allocator); sub.MemberCount() > 0) json.AddMember("user", sub, allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NFriendsOfFriendsList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("friends_of_friends") && json["friends_of_friends"].IsArray()) {
        for (const auto& item : json["friends_of_friends"].GetArray()) {
            if (item.IsObject()) { result.friendsOfFriends.emplace_back(); fromJson(item, result.friendsOfFriends.back()); }
        }
    }
}

rapidjson::Value toJson(const NFriendsOfFriendsList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.friendsOfFriends.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.friendsOfFriends) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("friends_of_friends", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NGetUsersRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("ids") && json["ids"].IsArray()) {
        for (const auto& item : json["ids"].GetArray()) {
            if (item.IsString()) result.ids.push_back(item.GetString());
        }
    }
    if (json.HasMember("usernames") && json["usernames"].IsArray()) {
        for (const auto& item : json["usernames"].GetArray()) {
            if (item.IsString()) result.usernames.push_back(item.GetString());
        }
    }
    if (json.HasMember("facebook_ids") && json["facebook_ids"].IsArray()) {
        for (const auto& item : json["facebook_ids"].GetArray()) {
            if (item.IsString()) result.facebookIds.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NGetUsersRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.ids.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.ids) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("ids", arr, allocator);
    }
    if (!value.usernames.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.usernames) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("usernames", arr, allocator);
    }
    if (!value.facebookIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.facebookIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("facebook_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NGetSubscriptionRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("product_id")) {
        const auto& v = json["product_id"];
        if (v.IsString()) result.productId = v.GetString();
    }
}

rapidjson::Value toJson(const NGetSubscriptionRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.productId.empty()) {
        json.AddMember("product_id", rapidjson::Value(value.productId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NGroup& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("creator_id")) {
        const auto& v = json["creator_id"];
        if (v.IsString()) result.creatorId = v.GetString();
    }
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("description")) {
        const auto& v = json["description"];
        if (v.IsString()) result.description = v.GetString();
    }
    if (json.HasMember("lang_tag")) {
        const auto& v = json["lang_tag"];
        if (v.IsString()) result.langTag = v.GetString();
    }
    if (json.HasMember("metadata")) {
        const auto& v = json["metadata"];
        if (v.IsString()) result.metadata = v.GetString();
    }
    if (json.HasMember("avatar_url")) {
        const auto& v = json["avatar_url"];
        if (v.IsString()) result.avatarUrl = v.GetString();
    }
    if (json.HasMember("open")) {
        const auto& v = json["open"];
        if (v.IsBool()) result.open = v.GetBool();
    }
    if (json.HasMember("edge_count")) {
        const auto& v = json["edge_count"];
        if (v.IsNumber()) result.edgeCount = static_cast<decltype(result.edgeCount)>(v.GetDouble());
    }
    if (json.HasMember("max_count")) {
        const auto& v = json["max_count"];
        if (v.IsNumber()) result.maxCount = static_cast<decltype(result.maxCount)>(v.GetDouble());
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("update_time")) {
        const auto& v = json["update_time"];
        if (v.IsString()) result.updateTime = parseIso8601(v.GetString());
    }
}

rapidjson::Value toJson(const NGroup& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (!value.creatorId.empty()) {
        json.AddMember("creator_id", rapidjson::Value(value.creatorId.c_str(), allocator), allocator);
    }
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    if (!value.description.empty()) {
        json.AddMember("description", rapidjson::Value(value.description.c_str(), allocator), allocator);
    }
    if (!value.langTag.empty()) {
        json.AddMember("lang_tag", rapidjson::Value(value.langTag.c_str(), allocator), allocator);
    }
    if (!value.metadata.empty()) {
        json.AddMember("metadata", rapidjson::Value(value.metadata.c_str(), allocator), allocator);
    }
    if (!value.avatarUrl.empty()) {
        json.AddMember("avatar_url", rapidjson::Value(value.avatarUrl.c_str(), allocator), allocator);
    }
    if (value.open.has_value()) {
        json.AddMember("open", rapidjson::Value(value.open.value()), allocator);
    }
    if (value.edgeCount != decltype(value.edgeCount){}) json.AddMember("edge_count", rapidjson::Value(value.edgeCount), allocator);
    if (value.maxCount != decltype(value.maxCount){}) json.AddMember("max_count", rapidjson::Value(value.maxCount), allocator);
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.updateTime != 0) {
        auto ts = timestampToIso8601(value.updateTime);
        json.AddMember("update_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NGroupList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("groups") && json["groups"].IsArray()) {
        for (const auto& item : json["groups"].GetArray()) {
            if (item.IsObject()) { result.groups.emplace_back(); fromJson(item, result.groups.back()); }
        }
    }
}

rapidjson::Value toJson(const NGroupList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.groups.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.groups) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("groups", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NGroupUserListGroupUser& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("user")) {
        const auto& v = json["user"];
        if (v.IsObject()) fromJson(v, result.user);
    }
    if (json.HasMember("state")) {
        const auto& v = json["state"];
        if (v.IsInt()) result.state = v.GetInt();
    }
}

rapidjson::Value toJson(const NGroupUserListGroupUser& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.user, allocator); sub.MemberCount() > 0) json.AddMember("user", sub, allocator);
    if (value.state.has_value()) {
        json.AddMember("state", rapidjson::Value(value.state.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NGroupUserList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("group_users") && json["group_users"].IsArray()) {
        for (const auto& item : json["group_users"].GetArray()) {
            if (item.IsObject()) { result.groupUsers.emplace_back(); fromJson(item, result.groupUsers.back()); }
        }
    }
}

rapidjson::Value toJson(const NGroupUserList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.groupUsers.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.groupUsers) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("group_users", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NImportFacebookFriendsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("reset")) {
        const auto& v = json["reset"];
        if (v.IsBool()) result.reset = v.GetBool();
    }
}

rapidjson::Value toJson(const NImportFacebookFriendsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.reset.has_value()) {
        json.AddMember("reset", rapidjson::Value(value.reset.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NImportSteamFriendsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("reset")) {
        const auto& v = json["reset"];
        if (v.IsBool()) result.reset = v.GetBool();
    }
}

rapidjson::Value toJson(const NImportSteamFriendsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.reset.has_value()) {
        json.AddMember("reset", rapidjson::Value(value.reset.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NJoinGroupRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
}

rapidjson::Value toJson(const NJoinGroupRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NJoinTournamentRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("tournament_id")) {
        const auto& v = json["tournament_id"];
        if (v.IsString()) result.tournamentId = v.GetString();
    }
}

rapidjson::Value toJson(const NJoinTournamentRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.tournamentId.empty()) {
        json.AddMember("tournament_id", rapidjson::Value(value.tournamentId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NKickGroupUsersRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
    if (json.HasMember("user_ids") && json["user_ids"].IsArray()) {
        for (const auto& item : json["user_ids"].GetArray()) {
            if (item.IsString()) result.userIds.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NKickGroupUsersRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    if (!value.userIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.userIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("user_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NLeaderboard& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("sort_order")) {
        const auto& v = json["sort_order"];
        if (v.IsNumber()) result.sortOrder = static_cast<decltype(result.sortOrder)>(v.GetDouble());
    }
    if (json.HasMember("operator")) {
        const auto& v = json["operator"];
        if (v.IsInt()) result.operator_ = static_cast<NOperator>(v.GetInt());
    }
    if (json.HasMember("prev_reset")) {
        const auto& v = json["prev_reset"];
        if (v.IsNumber()) result.prevReset = static_cast<decltype(result.prevReset)>(v.GetDouble());
    }
    if (json.HasMember("next_reset")) {
        const auto& v = json["next_reset"];
        if (v.IsNumber()) result.nextReset = static_cast<decltype(result.nextReset)>(v.GetDouble());
    }
    if (json.HasMember("metadata")) {
        const auto& v = json["metadata"];
        if (v.IsString()) result.metadata = v.GetString();
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("authoritative")) {
        const auto& v = json["authoritative"];
        if (v.IsBool()) result.authoritative = v.GetBool();
    }
}

rapidjson::Value toJson(const NLeaderboard& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (value.sortOrder != decltype(value.sortOrder){}) json.AddMember("sort_order", rapidjson::Value(value.sortOrder), allocator);
    if (value.operator_ != decltype(value.operator_){}) json.AddMember("operator", rapidjson::Value(static_cast<int32_t>(value.operator_)), allocator);
    if (value.prevReset != decltype(value.prevReset){}) json.AddMember("prev_reset", rapidjson::Value(value.prevReset), allocator);
    if (value.nextReset != decltype(value.nextReset){}) json.AddMember("next_reset", rapidjson::Value(value.nextReset), allocator);
    if (!value.metadata.empty()) {
        json.AddMember("metadata", rapidjson::Value(value.metadata.c_str(), allocator), allocator);
    }
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.authoritative != decltype(value.authoritative){}) json.AddMember("authoritative", rapidjson::Value(value.authoritative), allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NLeaderboardList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("leaderboards") && json["leaderboards"].IsArray()) {
        for (const auto& item : json["leaderboards"].GetArray()) {
            if (item.IsObject()) { result.leaderboards.emplace_back(); fromJson(item, result.leaderboards.back()); }
        }
    }
}

rapidjson::Value toJson(const NLeaderboardList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.leaderboards.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.leaderboards) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("leaderboards", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NLeaderboardRecord& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("leaderboard_id")) {
        const auto& v = json["leaderboard_id"];
        if (v.IsString()) result.leaderboardId = v.GetString();
    }
    if (json.HasMember("owner_id")) {
        const auto& v = json["owner_id"];
        if (v.IsString()) result.ownerId = v.GetString();
    }
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
    if (json.HasMember("score")) {
        const auto& v = json["score"];
        if (v.IsString()) result.score = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.score = v.GetInt64();
    }
    if (json.HasMember("subscore")) {
        const auto& v = json["subscore"];
        if (v.IsString()) result.subscore = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.subscore = v.GetInt64();
    }
    if (json.HasMember("num_score")) {
        const auto& v = json["num_score"];
        if (v.IsNumber()) result.numScore = static_cast<decltype(result.numScore)>(v.GetDouble());
    }
    if (json.HasMember("metadata")) {
        const auto& v = json["metadata"];
        if (v.IsString()) result.metadata = v.GetString();
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("update_time")) {
        const auto& v = json["update_time"];
        if (v.IsString()) result.updateTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("expiry_time")) {
        const auto& v = json["expiry_time"];
        if (v.IsString()) result.expiryTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("rank")) {
        const auto& v = json["rank"];
        if (v.IsString()) result.rank = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.rank = v.GetInt64();
    }
    if (json.HasMember("max_num_score")) {
        const auto& v = json["max_num_score"];
        if (v.IsNumber()) result.maxNumScore = static_cast<decltype(result.maxNumScore)>(v.GetDouble());
    }
}

rapidjson::Value toJson(const NLeaderboardRecord& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.leaderboardId.empty()) {
        json.AddMember("leaderboard_id", rapidjson::Value(value.leaderboardId.c_str(), allocator), allocator);
    }
    if (!value.ownerId.empty()) {
        json.AddMember("owner_id", rapidjson::Value(value.ownerId.c_str(), allocator), allocator);
    }
    if (value.username.has_value()) {
        json.AddMember("username", rapidjson::Value(value.username->c_str(), allocator), allocator);
    }
    if (value.score != 0) {
        auto s = std::to_string(value.score);
        json.AddMember("score", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.subscore != 0) {
        auto s = std::to_string(value.subscore);
        json.AddMember("subscore", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.numScore != decltype(value.numScore){}) json.AddMember("num_score", rapidjson::Value(value.numScore), allocator);
    if (!value.metadata.empty()) {
        json.AddMember("metadata", rapidjson::Value(value.metadata.c_str(), allocator), allocator);
    }
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.updateTime != 0) {
        auto ts = timestampToIso8601(value.updateTime);
        json.AddMember("update_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.expiryTime != 0) {
        auto ts = timestampToIso8601(value.expiryTime);
        json.AddMember("expiry_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.rank != 0) {
        auto s = std::to_string(value.rank);
        json.AddMember("rank", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.maxNumScore != decltype(value.maxNumScore){}) json.AddMember("max_num_score", rapidjson::Value(value.maxNumScore), allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NLeaderboardRecordList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("next_cursor")) {
        const auto& v = json["next_cursor"];
        if (v.IsString()) result.nextCursor = v.GetString();
    }
    if (json.HasMember("prev_cursor")) {
        const auto& v = json["prev_cursor"];
        if (v.IsString()) result.prevCursor = v.GetString();
    }
    if (json.HasMember("rank_count")) {
        const auto& v = json["rank_count"];
        if (v.IsString()) result.rankCount = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.rankCount = v.GetInt64();
    }
    if (json.HasMember("records") && json["records"].IsArray()) {
        for (const auto& item : json["records"].GetArray()) {
            if (item.IsObject()) { result.records.emplace_back(); fromJson(item, result.records.back()); }
        }
    }
    if (json.HasMember("owner_records") && json["owner_records"].IsArray()) {
        for (const auto& item : json["owner_records"].GetArray()) {
            if (item.IsObject()) { result.ownerRecords.emplace_back(); fromJson(item, result.ownerRecords.back()); }
        }
    }
}

rapidjson::Value toJson(const NLeaderboardRecordList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.nextCursor.empty()) {
        json.AddMember("next_cursor", rapidjson::Value(value.nextCursor.c_str(), allocator), allocator);
    }
    if (!value.prevCursor.empty()) {
        json.AddMember("prev_cursor", rapidjson::Value(value.prevCursor.c_str(), allocator), allocator);
    }
    if (value.rankCount != 0) {
        auto s = std::to_string(value.rankCount);
        json.AddMember("rank_count", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.records.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.records) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("records", arr, allocator);
    }
    if (!value.ownerRecords.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.ownerRecords) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("owner_records", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NLeaveGroupRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
}

rapidjson::Value toJson(const NLeaveGroupRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NLinkAppleRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("import_email")) {
        const auto& v = json["import_email"];
        if (v.IsBool()) result.importEmail = v.GetBool();
    }
}

rapidjson::Value toJson(const NLinkAppleRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.importEmail.has_value()) {
        json.AddMember("import_email", rapidjson::Value(value.importEmail.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NLinkFacebookRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("sync")) {
        const auto& v = json["sync"];
        if (v.IsBool()) result.sync = v.GetBool();
    }
    if (json.HasMember("import_email")) {
        const auto& v = json["import_email"];
        if (v.IsBool()) result.importEmail = v.GetBool();
    }
}

rapidjson::Value toJson(const NLinkFacebookRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.sync.has_value()) {
        json.AddMember("sync", rapidjson::Value(value.sync.value()), allocator);
    }
    if (value.importEmail.has_value()) {
        json.AddMember("import_email", rapidjson::Value(value.importEmail.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NLinkGoogleRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("import_email")) {
        const auto& v = json["import_email"];
        if (v.IsBool()) result.importEmail = v.GetBool();
    }
}

rapidjson::Value toJson(const NLinkGoogleRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.importEmail.has_value()) {
        json.AddMember("import_email", rapidjson::Value(value.importEmail.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NLinkSteamRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("account")) {
        const auto& v = json["account"];
        if (v.IsObject()) fromJson(v, result.account);
    }
    if (json.HasMember("sync")) {
        const auto& v = json["sync"];
        if (v.IsBool()) result.sync = v.GetBool();
    }
}

rapidjson::Value toJson(const NLinkSteamRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.account, allocator); sub.MemberCount() > 0) json.AddMember("account", sub, allocator);
    if (value.sync.has_value()) {
        json.AddMember("sync", rapidjson::Value(value.sync.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListChannelMessagesRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("channel_id")) {
        const auto& v = json["channel_id"];
        if (v.IsString()) result.channelId = v.GetString();
    }
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("forward")) {
        const auto& v = json["forward"];
        if (v.IsBool()) result.forward = v.GetBool();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListChannelMessagesRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.channelId.empty()) {
        json.AddMember("channel_id", rapidjson::Value(value.channelId.c_str(), allocator), allocator);
    }
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (value.forward.has_value()) {
        json.AddMember("forward", rapidjson::Value(value.forward.value()), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListFriendsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("state")) {
        const auto& v = json["state"];
        if (v.IsInt()) result.state = v.GetInt();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListFriendsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (value.state.has_value()) {
        json.AddMember("state", rapidjson::Value(value.state.value()), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListFriendsOfFriendsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListFriendsOfFriendsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListGroupsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("lang_tag")) {
        const auto& v = json["lang_tag"];
        if (v.IsString()) result.langTag = v.GetString();
    }
    if (json.HasMember("members")) {
        const auto& v = json["members"];
        if (v.IsInt()) result.members = v.GetInt();
    }
    if (json.HasMember("open")) {
        const auto& v = json["open"];
        if (v.IsBool()) result.open = v.GetBool();
    }
}

rapidjson::Value toJson(const NListGroupsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.name.empty()) {
        json.AddMember("name", rapidjson::Value(value.name.c_str(), allocator), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (!value.langTag.empty()) {
        json.AddMember("lang_tag", rapidjson::Value(value.langTag.c_str(), allocator), allocator);
    }
    if (value.members.has_value()) {
        json.AddMember("members", rapidjson::Value(value.members.value()), allocator);
    }
    if (value.open.has_value()) {
        json.AddMember("open", rapidjson::Value(value.open.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListGroupUsersRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("state")) {
        const auto& v = json["state"];
        if (v.IsInt()) result.state = v.GetInt();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListGroupUsersRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (value.state.has_value()) {
        json.AddMember("state", rapidjson::Value(value.state.value()), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListLeaderboardRecordsAroundOwnerRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("leaderboard_id")) {
        const auto& v = json["leaderboard_id"];
        if (v.IsString()) result.leaderboardId = v.GetString();
    }
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsUint()) result.limit = v.GetUint();
    }
    if (json.HasMember("owner_id")) {
        const auto& v = json["owner_id"];
        if (v.IsString()) result.ownerId = v.GetString();
    }
    if (json.HasMember("expiry")) {
        const auto& v = json["expiry"];
        if (v.IsInt64()) result.expiry = v.GetInt64();
        else if (v.IsString()) result.expiry = static_cast<int64_t>(std::stoll(v.GetString()));
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListLeaderboardRecordsAroundOwnerRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.leaderboardId.empty()) {
        json.AddMember("leaderboard_id", rapidjson::Value(value.leaderboardId.c_str(), allocator), allocator);
    }
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (!value.ownerId.empty()) {
        json.AddMember("owner_id", rapidjson::Value(value.ownerId.c_str(), allocator), allocator);
    }
    if (value.expiry.has_value()) {
        auto s = std::to_string(value.expiry.value());
        json.AddMember("expiry", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListLeaderboardRecordsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("leaderboard_id")) {
        const auto& v = json["leaderboard_id"];
        if (v.IsString()) result.leaderboardId = v.GetString();
    }
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("expiry")) {
        const auto& v = json["expiry"];
        if (v.IsInt64()) result.expiry = v.GetInt64();
        else if (v.IsString()) result.expiry = static_cast<int64_t>(std::stoll(v.GetString()));
    }
    if (json.HasMember("owner_ids") && json["owner_ids"].IsArray()) {
        for (const auto& item : json["owner_ids"].GetArray()) {
            if (item.IsString()) result.ownerIds.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NListLeaderboardRecordsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.leaderboardId.empty()) {
        json.AddMember("leaderboard_id", rapidjson::Value(value.leaderboardId.c_str(), allocator), allocator);
    }
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (value.expiry.has_value()) {
        auto s = std::to_string(value.expiry.value());
        json.AddMember("expiry", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.ownerIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.ownerIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("owner_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListMatchesRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("authoritative")) {
        const auto& v = json["authoritative"];
        if (v.IsBool()) result.authoritative = v.GetBool();
    }
    if (json.HasMember("label")) {
        const auto& v = json["label"];
        if (v.IsString()) result.label = v.GetString();
    }
    if (json.HasMember("min_size")) {
        const auto& v = json["min_size"];
        if (v.IsInt()) result.minSize = v.GetInt();
    }
    if (json.HasMember("max_size")) {
        const auto& v = json["max_size"];
        if (v.IsInt()) result.maxSize = v.GetInt();
    }
    if (json.HasMember("query")) {
        const auto& v = json["query"];
        if (v.IsString()) result.query = v.GetString();
    }
}

rapidjson::Value toJson(const NListMatchesRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (value.authoritative.has_value()) {
        json.AddMember("authoritative", rapidjson::Value(value.authoritative.value()), allocator);
    }
    if (value.label.has_value()) {
        json.AddMember("label", rapidjson::Value(value.label->c_str(), allocator), allocator);
    }
    if (value.minSize.has_value()) {
        json.AddMember("min_size", rapidjson::Value(value.minSize.value()), allocator);
    }
    if (value.maxSize.has_value()) {
        json.AddMember("max_size", rapidjson::Value(value.maxSize.value()), allocator);
    }
    if (value.query.has_value()) {
        json.AddMember("query", rapidjson::Value(value.query->c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListNotificationsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("cacheable_cursor")) {
        const auto& v = json["cacheable_cursor"];
        if (v.IsString()) result.cacheableCursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListNotificationsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (!value.cacheableCursor.empty()) {
        json.AddMember("cacheable_cursor", rapidjson::Value(value.cacheableCursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListStorageObjectsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("user_id")) {
        const auto& v = json["user_id"];
        if (v.IsString()) result.userId = v.GetString();
    }
    if (json.HasMember("collection")) {
        const auto& v = json["collection"];
        if (v.IsString()) result.collection = v.GetString();
    }
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListStorageObjectsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.userId.empty()) {
        json.AddMember("user_id", rapidjson::Value(value.userId.c_str(), allocator), allocator);
    }
    if (!value.collection.empty()) {
        json.AddMember("collection", rapidjson::Value(value.collection.c_str(), allocator), allocator);
    }
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListSubscriptionsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListSubscriptionsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListTournamentRecordsAroundOwnerRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("tournament_id")) {
        const auto& v = json["tournament_id"];
        if (v.IsString()) result.tournamentId = v.GetString();
    }
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsUint()) result.limit = v.GetUint();
    }
    if (json.HasMember("owner_id")) {
        const auto& v = json["owner_id"];
        if (v.IsString()) result.ownerId = v.GetString();
    }
    if (json.HasMember("expiry")) {
        const auto& v = json["expiry"];
        if (v.IsInt64()) result.expiry = v.GetInt64();
        else if (v.IsString()) result.expiry = static_cast<int64_t>(std::stoll(v.GetString()));
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListTournamentRecordsAroundOwnerRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.tournamentId.empty()) {
        json.AddMember("tournament_id", rapidjson::Value(value.tournamentId.c_str(), allocator), allocator);
    }
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (!value.ownerId.empty()) {
        json.AddMember("owner_id", rapidjson::Value(value.ownerId.c_str(), allocator), allocator);
    }
    if (value.expiry.has_value()) {
        auto s = std::to_string(value.expiry.value());
        json.AddMember("expiry", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListTournamentRecordsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("tournament_id")) {
        const auto& v = json["tournament_id"];
        if (v.IsString()) result.tournamentId = v.GetString();
    }
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("expiry")) {
        const auto& v = json["expiry"];
        if (v.IsInt64()) result.expiry = v.GetInt64();
        else if (v.IsString()) result.expiry = static_cast<int64_t>(std::stoll(v.GetString()));
    }
    if (json.HasMember("owner_ids") && json["owner_ids"].IsArray()) {
        for (const auto& item : json["owner_ids"].GetArray()) {
            if (item.IsString()) result.ownerIds.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NListTournamentRecordsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.tournamentId.empty()) {
        json.AddMember("tournament_id", rapidjson::Value(value.tournamentId.c_str(), allocator), allocator);
    }
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (value.expiry.has_value()) {
        auto s = std::to_string(value.expiry.value());
        json.AddMember("expiry", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.ownerIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.ownerIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("owner_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListTournamentsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("category_start")) {
        const auto& v = json["category_start"];
        if (v.IsUint()) result.categoryStart = v.GetUint();
    }
    if (json.HasMember("category_end")) {
        const auto& v = json["category_end"];
        if (v.IsUint()) result.categoryEnd = v.GetUint();
    }
    if (json.HasMember("start_time")) {
        const auto& v = json["start_time"];
        if (v.IsUint()) result.startTime = v.GetUint();
    }
    if (json.HasMember("end_time")) {
        const auto& v = json["end_time"];
        if (v.IsUint()) result.endTime = v.GetUint();
    }
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListTournamentsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.categoryStart.has_value()) {
        json.AddMember("category_start", rapidjson::Value(value.categoryStart.value()), allocator);
    }
    if (value.categoryEnd.has_value()) {
        json.AddMember("category_end", rapidjson::Value(value.categoryEnd.value()), allocator);
    }
    if (value.startTime.has_value()) {
        json.AddMember("start_time", rapidjson::Value(value.startTime.value()), allocator);
    }
    if (value.endTime.has_value()) {
        json.AddMember("end_time", rapidjson::Value(value.endTime.value()), allocator);
    }
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NListUserGroupsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("user_id")) {
        const auto& v = json["user_id"];
        if (v.IsString()) result.userId = v.GetString();
    }
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("state")) {
        const auto& v = json["state"];
        if (v.IsInt()) result.state = v.GetInt();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListUserGroupsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.userId.empty()) {
        json.AddMember("user_id", rapidjson::Value(value.userId.c_str(), allocator), allocator);
    }
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (value.state.has_value()) {
        json.AddMember("state", rapidjson::Value(value.state.value()), allocator);
    }
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NMatch& result) {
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
    if (json.HasMember("tick_rate")) {
        const auto& v = json["tick_rate"];
        if (v.IsNumber()) result.tickRate = static_cast<decltype(result.tickRate)>(v.GetDouble());
    }
    if (json.HasMember("handler_name")) {
        const auto& v = json["handler_name"];
        if (v.IsString()) result.handlerName = v.GetString();
    }
}

rapidjson::Value toJson(const NMatch& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.matchId.empty()) {
        json.AddMember("match_id", rapidjson::Value(value.matchId.c_str(), allocator), allocator);
    }
    if (value.authoritative != decltype(value.authoritative){}) json.AddMember("authoritative", rapidjson::Value(value.authoritative), allocator);
    if (value.label.has_value()) {
        json.AddMember("label", rapidjson::Value(value.label->c_str(), allocator), allocator);
    }
    if (value.size != decltype(value.size){}) json.AddMember("size", rapidjson::Value(value.size), allocator);
    if (value.tickRate != decltype(value.tickRate){}) json.AddMember("tick_rate", rapidjson::Value(value.tickRate), allocator);
    if (!value.handlerName.empty()) {
        json.AddMember("handler_name", rapidjson::Value(value.handlerName.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NMatchList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("matches") && json["matches"].IsArray()) {
        for (const auto& item : json["matches"].GetArray()) {
            if (item.IsObject()) { result.matches.emplace_back(); fromJson(item, result.matches.back()); }
        }
    }
}

rapidjson::Value toJson(const NMatchList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.matches.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.matches) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("matches", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NMatchmakerCompletionStats& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("complete_time")) {
        const auto& v = json["complete_time"];
        if (v.IsString()) result.completeTime = parseIso8601(v.GetString());
    }
}

rapidjson::Value toJson(const NMatchmakerCompletionStats& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.completeTime != 0) {
        auto ts = timestampToIso8601(value.completeTime);
        json.AddMember("complete_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NMatchmakerStats& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("ticket_count")) {
        const auto& v = json["ticket_count"];
        if (v.IsNumber()) result.ticketCount = static_cast<decltype(result.ticketCount)>(v.GetDouble());
    }
    if (json.HasMember("oldest_ticket_create_time")) {
        const auto& v = json["oldest_ticket_create_time"];
        if (v.IsString()) result.oldestTicketCreateTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("completions") && json["completions"].IsArray()) {
        for (const auto& item : json["completions"].GetArray()) {
            if (item.IsObject()) { result.completions.emplace_back(); fromJson(item, result.completions.back()); }
        }
    }
}

rapidjson::Value toJson(const NMatchmakerStats& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.ticketCount != decltype(value.ticketCount){}) json.AddMember("ticket_count", rapidjson::Value(value.ticketCount), allocator);
    if (value.oldestTicketCreateTime != 0) {
        auto ts = timestampToIso8601(value.oldestTicketCreateTime);
        json.AddMember("oldest_ticket_create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (!value.completions.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.completions) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("completions", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NNotification& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("subject")) {
        const auto& v = json["subject"];
        if (v.IsString()) result.subject = v.GetString();
    }
    if (json.HasMember("content")) {
        const auto& v = json["content"];
        if (v.IsString()) result.content = v.GetString();
    }
    if (json.HasMember("code")) {
        const auto& v = json["code"];
        if (v.IsNumber()) result.code = static_cast<decltype(result.code)>(v.GetDouble());
    }
    if (json.HasMember("sender_id")) {
        const auto& v = json["sender_id"];
        if (v.IsString()) result.senderId = v.GetString();
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("persistent")) {
        const auto& v = json["persistent"];
        if (v.IsBool()) result.persistent = v.GetBool();
    }
}

rapidjson::Value toJson(const NNotification& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (!value.subject.empty()) {
        json.AddMember("subject", rapidjson::Value(value.subject.c_str(), allocator), allocator);
    }
    if (!value.content.empty()) {
        json.AddMember("content", rapidjson::Value(value.content.c_str(), allocator), allocator);
    }
    if (value.code != decltype(value.code){}) json.AddMember("code", rapidjson::Value(value.code), allocator);
    if (!value.senderId.empty()) {
        json.AddMember("sender_id", rapidjson::Value(value.senderId.c_str(), allocator), allocator);
    }
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.persistent != decltype(value.persistent){}) json.AddMember("persistent", rapidjson::Value(value.persistent), allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NNotificationList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cacheable_cursor")) {
        const auto& v = json["cacheable_cursor"];
        if (v.IsString()) result.cacheableCursor = v.GetString();
    }
    if (json.HasMember("notifications") && json["notifications"].IsArray()) {
        for (const auto& item : json["notifications"].GetArray()) {
            if (item.IsObject()) { result.notifications.emplace_back(); fromJson(item, result.notifications.back()); }
        }
    }
}

rapidjson::Value toJson(const NNotificationList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cacheableCursor.empty()) {
        json.AddMember("cacheable_cursor", rapidjson::Value(value.cacheableCursor.c_str(), allocator), allocator);
    }
    if (!value.notifications.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.notifications) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("notifications", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NPromoteGroupUsersRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
    if (json.HasMember("user_ids") && json["user_ids"].IsArray()) {
        for (const auto& item : json["user_ids"].GetArray()) {
            if (item.IsString()) result.userIds.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NPromoteGroupUsersRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    if (!value.userIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.userIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("user_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NDemoteGroupUsersRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
    if (json.HasMember("user_ids") && json["user_ids"].IsArray()) {
        for (const auto& item : json["user_ids"].GetArray()) {
            if (item.IsString()) result.userIds.push_back(item.GetString());
        }
    }
}

rapidjson::Value toJson(const NDemoteGroupUsersRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    if (!value.userIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.userIds) {
            arr.PushBack(rapidjson::Value(item.c_str(), allocator), allocator);
        }
        json.AddMember("user_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NReadStorageObjectId& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("collection")) {
        const auto& v = json["collection"];
        if (v.IsString()) result.collection = v.GetString();
    }
    if (json.HasMember("key")) {
        const auto& v = json["key"];
        if (v.IsString()) result.key = v.GetString();
    }
    if (json.HasMember("user_id")) {
        const auto& v = json["user_id"];
        if (v.IsString()) result.userId = v.GetString();
    }
}

rapidjson::Value toJson(const NReadStorageObjectId& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.collection.empty()) {
        json.AddMember("collection", rapidjson::Value(value.collection.c_str(), allocator), allocator);
    }
    if (!value.key.empty()) {
        json.AddMember("key", rapidjson::Value(value.key.c_str(), allocator), allocator);
    }
    if (!value.userId.empty()) {
        json.AddMember("user_id", rapidjson::Value(value.userId.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NReadStorageObjectsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("object_ids") && json["object_ids"].IsArray()) {
        for (const auto& item : json["object_ids"].GetArray()) {
            if (item.IsObject()) { result.objectIds.emplace_back(); fromJson(item, result.objectIds.back()); }
        }
    }
}

rapidjson::Value toJson(const NReadStorageObjectsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.objectIds.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.objectIds) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("object_ids", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NRpc& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("payload")) {
        const auto& v = json["payload"];
        if (v.IsString()) result.payload = v.GetString();
    }
    if (json.HasMember("http_key")) {
        const auto& v = json["http_key"];
        if (v.IsString()) result.httpKey = v.GetString();
    }
}

rapidjson::Value toJson(const NRpc& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (!value.payload.empty()) {
        json.AddMember("payload", rapidjson::Value(value.payload.c_str(), allocator), allocator);
    }
    if (!value.httpKey.empty()) {
        json.AddMember("http_key", rapidjson::Value(value.httpKey.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NStorageObject& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("collection")) {
        const auto& v = json["collection"];
        if (v.IsString()) result.collection = v.GetString();
    }
    if (json.HasMember("key")) {
        const auto& v = json["key"];
        if (v.IsString()) result.key = v.GetString();
    }
    if (json.HasMember("user_id")) {
        const auto& v = json["user_id"];
        if (v.IsString()) result.userId = v.GetString();
    }
    if (json.HasMember("value")) {
        const auto& v = json["value"];
        if (v.IsString()) result.value = v.GetString();
    }
    if (json.HasMember("version")) {
        const auto& v = json["version"];
        if (v.IsString()) result.version = v.GetString();
    }
    if (json.HasMember("permission_read")) {
        const auto& v = json["permission_read"];
        if (v.IsNumber()) result.permissionRead = static_cast<decltype(result.permissionRead)>(v.GetDouble());
    }
    if (json.HasMember("permission_write")) {
        const auto& v = json["permission_write"];
        if (v.IsNumber()) result.permissionWrite = static_cast<decltype(result.permissionWrite)>(v.GetDouble());
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("update_time")) {
        const auto& v = json["update_time"];
        if (v.IsString()) result.updateTime = parseIso8601(v.GetString());
    }
}

rapidjson::Value toJson(const NStorageObject& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.collection.empty()) {
        json.AddMember("collection", rapidjson::Value(value.collection.c_str(), allocator), allocator);
    }
    if (!value.key.empty()) {
        json.AddMember("key", rapidjson::Value(value.key.c_str(), allocator), allocator);
    }
    if (!value.userId.empty()) {
        json.AddMember("user_id", rapidjson::Value(value.userId.c_str(), allocator), allocator);
    }
    if (!value.value.empty()) {
        json.AddMember("value", rapidjson::Value(value.value.c_str(), allocator), allocator);
    }
    if (!value.version.empty()) {
        json.AddMember("version", rapidjson::Value(value.version.c_str(), allocator), allocator);
    }
    if (value.permissionRead != decltype(value.permissionRead){}) json.AddMember("permission_read", rapidjson::Value(value.permissionRead), allocator);
    if (value.permissionWrite != decltype(value.permissionWrite){}) json.AddMember("permission_write", rapidjson::Value(value.permissionWrite), allocator);
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.updateTime != 0) {
        auto ts = timestampToIso8601(value.updateTime);
        json.AddMember("update_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NStorageObjectAck& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("collection")) {
        const auto& v = json["collection"];
        if (v.IsString()) result.collection = v.GetString();
    }
    if (json.HasMember("key")) {
        const auto& v = json["key"];
        if (v.IsString()) result.key = v.GetString();
    }
    if (json.HasMember("version")) {
        const auto& v = json["version"];
        if (v.IsString()) result.version = v.GetString();
    }
    if (json.HasMember("user_id")) {
        const auto& v = json["user_id"];
        if (v.IsString()) result.userId = v.GetString();
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("update_time")) {
        const auto& v = json["update_time"];
        if (v.IsString()) result.updateTime = parseIso8601(v.GetString());
    }
}

rapidjson::Value toJson(const NStorageObjectAck& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.collection.empty()) {
        json.AddMember("collection", rapidjson::Value(value.collection.c_str(), allocator), allocator);
    }
    if (!value.key.empty()) {
        json.AddMember("key", rapidjson::Value(value.key.c_str(), allocator), allocator);
    }
    if (!value.version.empty()) {
        json.AddMember("version", rapidjson::Value(value.version.c_str(), allocator), allocator);
    }
    if (!value.userId.empty()) {
        json.AddMember("user_id", rapidjson::Value(value.userId.c_str(), allocator), allocator);
    }
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.updateTime != 0) {
        auto ts = timestampToIso8601(value.updateTime);
        json.AddMember("update_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NStorageObjectAcks& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("acks") && json["acks"].IsArray()) {
        for (const auto& item : json["acks"].GetArray()) {
            if (item.IsObject()) { result.acks.emplace_back(); fromJson(item, result.acks.back()); }
        }
    }
}

rapidjson::Value toJson(const NStorageObjectAcks& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.acks.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.acks) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("acks", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NStorageObjects& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("objects") && json["objects"].IsArray()) {
        for (const auto& item : json["objects"].GetArray()) {
            if (item.IsObject()) { result.objects.emplace_back(); fromJson(item, result.objects.back()); }
        }
    }
}

rapidjson::Value toJson(const NStorageObjects& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.objects.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.objects) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("objects", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NStorageObjectList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("objects") && json["objects"].IsArray()) {
        for (const auto& item : json["objects"].GetArray()) {
            if (item.IsObject()) { result.objects.emplace_back(); fromJson(item, result.objects.back()); }
        }
    }
}

rapidjson::Value toJson(const NStorageObjectList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.objects.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.objects) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("objects", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NTournament& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("id")) {
        const auto& v = json["id"];
        if (v.IsString()) result.id = v.GetString();
    }
    if (json.HasMember("title")) {
        const auto& v = json["title"];
        if (v.IsString()) result.title = v.GetString();
    }
    if (json.HasMember("description")) {
        const auto& v = json["description"];
        if (v.IsString()) result.description = v.GetString();
    }
    if (json.HasMember("category")) {
        const auto& v = json["category"];
        if (v.IsNumber()) result.category = static_cast<decltype(result.category)>(v.GetDouble());
    }
    if (json.HasMember("sort_order")) {
        const auto& v = json["sort_order"];
        if (v.IsNumber()) result.sortOrder = static_cast<decltype(result.sortOrder)>(v.GetDouble());
    }
    if (json.HasMember("size")) {
        const auto& v = json["size"];
        if (v.IsNumber()) result.size = static_cast<decltype(result.size)>(v.GetDouble());
    }
    if (json.HasMember("max_size")) {
        const auto& v = json["max_size"];
        if (v.IsNumber()) result.maxSize = static_cast<decltype(result.maxSize)>(v.GetDouble());
    }
    if (json.HasMember("max_num_score")) {
        const auto& v = json["max_num_score"];
        if (v.IsNumber()) result.maxNumScore = static_cast<decltype(result.maxNumScore)>(v.GetDouble());
    }
    if (json.HasMember("can_enter")) {
        const auto& v = json["can_enter"];
        if (v.IsBool()) result.canEnter = v.GetBool();
    }
    if (json.HasMember("end_active")) {
        const auto& v = json["end_active"];
        if (v.IsNumber()) result.endActive = static_cast<decltype(result.endActive)>(v.GetDouble());
    }
    if (json.HasMember("next_reset")) {
        const auto& v = json["next_reset"];
        if (v.IsNumber()) result.nextReset = static_cast<decltype(result.nextReset)>(v.GetDouble());
    }
    if (json.HasMember("metadata")) {
        const auto& v = json["metadata"];
        if (v.IsString()) result.metadata = v.GetString();
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("start_time")) {
        const auto& v = json["start_time"];
        if (v.IsString()) result.startTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("end_time")) {
        const auto& v = json["end_time"];
        if (v.IsString()) result.endTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("duration")) {
        const auto& v = json["duration"];
        if (v.IsNumber()) result.duration = static_cast<decltype(result.duration)>(v.GetDouble());
    }
    if (json.HasMember("start_active")) {
        const auto& v = json["start_active"];
        if (v.IsNumber()) result.startActive = static_cast<decltype(result.startActive)>(v.GetDouble());
    }
    if (json.HasMember("prev_reset")) {
        const auto& v = json["prev_reset"];
        if (v.IsNumber()) result.prevReset = static_cast<decltype(result.prevReset)>(v.GetDouble());
    }
    if (json.HasMember("operator")) {
        const auto& v = json["operator"];
        if (v.IsInt()) result.operator_ = static_cast<NOperator>(v.GetInt());
    }
    if (json.HasMember("authoritative")) {
        const auto& v = json["authoritative"];
        if (v.IsBool()) result.authoritative = v.GetBool();
    }
    if (json.HasMember("join_required")) {
        const auto& v = json["join_required"];
        if (v.IsBool()) result.joinRequired = v.GetBool();
    }
}

rapidjson::Value toJson(const NTournament& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.id.empty()) {
        json.AddMember("id", rapidjson::Value(value.id.c_str(), allocator), allocator);
    }
    if (!value.title.empty()) {
        json.AddMember("title", rapidjson::Value(value.title.c_str(), allocator), allocator);
    }
    if (!value.description.empty()) {
        json.AddMember("description", rapidjson::Value(value.description.c_str(), allocator), allocator);
    }
    if (value.category != decltype(value.category){}) json.AddMember("category", rapidjson::Value(value.category), allocator);
    if (value.sortOrder != decltype(value.sortOrder){}) json.AddMember("sort_order", rapidjson::Value(value.sortOrder), allocator);
    if (value.size != decltype(value.size){}) json.AddMember("size", rapidjson::Value(value.size), allocator);
    if (value.maxSize != decltype(value.maxSize){}) json.AddMember("max_size", rapidjson::Value(value.maxSize), allocator);
    if (value.maxNumScore != decltype(value.maxNumScore){}) json.AddMember("max_num_score", rapidjson::Value(value.maxNumScore), allocator);
    if (value.canEnter != decltype(value.canEnter){}) json.AddMember("can_enter", rapidjson::Value(value.canEnter), allocator);
    if (value.endActive != decltype(value.endActive){}) json.AddMember("end_active", rapidjson::Value(value.endActive), allocator);
    if (value.nextReset != decltype(value.nextReset){}) json.AddMember("next_reset", rapidjson::Value(value.nextReset), allocator);
    if (!value.metadata.empty()) {
        json.AddMember("metadata", rapidjson::Value(value.metadata.c_str(), allocator), allocator);
    }
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.startTime != 0) {
        auto ts = timestampToIso8601(value.startTime);
        json.AddMember("start_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.endTime != 0) {
        auto ts = timestampToIso8601(value.endTime);
        json.AddMember("end_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.duration != decltype(value.duration){}) json.AddMember("duration", rapidjson::Value(value.duration), allocator);
    if (value.startActive != decltype(value.startActive){}) json.AddMember("start_active", rapidjson::Value(value.startActive), allocator);
    if (value.prevReset != decltype(value.prevReset){}) json.AddMember("prev_reset", rapidjson::Value(value.prevReset), allocator);
    if (value.operator_ != decltype(value.operator_){}) json.AddMember("operator", rapidjson::Value(static_cast<int32_t>(value.operator_)), allocator);
    if (value.authoritative != decltype(value.authoritative){}) json.AddMember("authoritative", rapidjson::Value(value.authoritative), allocator);
    if (value.joinRequired != decltype(value.joinRequired){}) json.AddMember("join_required", rapidjson::Value(value.joinRequired), allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NTournamentList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("tournaments") && json["tournaments"].IsArray()) {
        for (const auto& item : json["tournaments"].GetArray()) {
            if (item.IsObject()) { result.tournaments.emplace_back(); fromJson(item, result.tournaments.back()); }
        }
    }
}

rapidjson::Value toJson(const NTournamentList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.tournaments.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.tournaments) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("tournaments", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NTournamentRecordList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("next_cursor")) {
        const auto& v = json["next_cursor"];
        if (v.IsString()) result.nextCursor = v.GetString();
    }
    if (json.HasMember("prev_cursor")) {
        const auto& v = json["prev_cursor"];
        if (v.IsString()) result.prevCursor = v.GetString();
    }
    if (json.HasMember("rank_count")) {
        const auto& v = json["rank_count"];
        if (v.IsString()) result.rankCount = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.rankCount = v.GetInt64();
    }
    if (json.HasMember("records") && json["records"].IsArray()) {
        for (const auto& item : json["records"].GetArray()) {
            if (item.IsObject()) { result.records.emplace_back(); fromJson(item, result.records.back()); }
        }
    }
    if (json.HasMember("owner_records") && json["owner_records"].IsArray()) {
        for (const auto& item : json["owner_records"].GetArray()) {
            if (item.IsObject()) { result.ownerRecords.emplace_back(); fromJson(item, result.ownerRecords.back()); }
        }
    }
}

rapidjson::Value toJson(const NTournamentRecordList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.nextCursor.empty()) {
        json.AddMember("next_cursor", rapidjson::Value(value.nextCursor.c_str(), allocator), allocator);
    }
    if (!value.prevCursor.empty()) {
        json.AddMember("prev_cursor", rapidjson::Value(value.prevCursor.c_str(), allocator), allocator);
    }
    if (value.rankCount != 0) {
        auto s = std::to_string(value.rankCount);
        json.AddMember("rank_count", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.records.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.records) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("records", arr, allocator);
    }
    if (!value.ownerRecords.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.ownerRecords) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("owner_records", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NUpdateAccountRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("username")) {
        const auto& v = json["username"];
        if (v.IsString()) result.username = v.GetString();
    }
    if (json.HasMember("display_name")) {
        const auto& v = json["display_name"];
        if (v.IsString()) result.displayName = v.GetString();
    }
    if (json.HasMember("avatar_url")) {
        const auto& v = json["avatar_url"];
        if (v.IsString()) result.avatarUrl = v.GetString();
    }
    if (json.HasMember("lang_tag")) {
        const auto& v = json["lang_tag"];
        if (v.IsString()) result.langTag = v.GetString();
    }
    if (json.HasMember("location")) {
        const auto& v = json["location"];
        if (v.IsString()) result.location = v.GetString();
    }
    if (json.HasMember("timezone")) {
        const auto& v = json["timezone"];
        if (v.IsString()) result.timezone = v.GetString();
    }
}

rapidjson::Value toJson(const NUpdateAccountRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.username.has_value()) {
        json.AddMember("username", rapidjson::Value(value.username->c_str(), allocator), allocator);
    }
    if (value.displayName.has_value()) {
        json.AddMember("display_name", rapidjson::Value(value.displayName->c_str(), allocator), allocator);
    }
    if (value.avatarUrl.has_value()) {
        json.AddMember("avatar_url", rapidjson::Value(value.avatarUrl->c_str(), allocator), allocator);
    }
    if (value.langTag.has_value()) {
        json.AddMember("lang_tag", rapidjson::Value(value.langTag->c_str(), allocator), allocator);
    }
    if (value.location.has_value()) {
        json.AddMember("location", rapidjson::Value(value.location->c_str(), allocator), allocator);
    }
    if (value.timezone.has_value()) {
        json.AddMember("timezone", rapidjson::Value(value.timezone->c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NUpdateGroupRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group_id")) {
        const auto& v = json["group_id"];
        if (v.IsString()) result.groupId = v.GetString();
    }
    if (json.HasMember("name")) {
        const auto& v = json["name"];
        if (v.IsString()) result.name = v.GetString();
    }
    if (json.HasMember("description")) {
        const auto& v = json["description"];
        if (v.IsString()) result.description = v.GetString();
    }
    if (json.HasMember("lang_tag")) {
        const auto& v = json["lang_tag"];
        if (v.IsString()) result.langTag = v.GetString();
    }
    if (json.HasMember("avatar_url")) {
        const auto& v = json["avatar_url"];
        if (v.IsString()) result.avatarUrl = v.GetString();
    }
    if (json.HasMember("open")) {
        const auto& v = json["open"];
        if (v.IsBool()) result.open = v.GetBool();
    }
}

rapidjson::Value toJson(const NUpdateGroupRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.groupId.empty()) {
        json.AddMember("group_id", rapidjson::Value(value.groupId.c_str(), allocator), allocator);
    }
    if (value.name.has_value()) {
        json.AddMember("name", rapidjson::Value(value.name->c_str(), allocator), allocator);
    }
    if (value.description.has_value()) {
        json.AddMember("description", rapidjson::Value(value.description->c_str(), allocator), allocator);
    }
    if (value.langTag.has_value()) {
        json.AddMember("lang_tag", rapidjson::Value(value.langTag->c_str(), allocator), allocator);
    }
    if (value.avatarUrl.has_value()) {
        json.AddMember("avatar_url", rapidjson::Value(value.avatarUrl->c_str(), allocator), allocator);
    }
    if (value.open.has_value()) {
        json.AddMember("open", rapidjson::Value(value.open.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NUserGroupListUserGroup& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("group")) {
        const auto& v = json["group"];
        if (v.IsObject()) fromJson(v, result.group);
    }
    if (json.HasMember("state")) {
        const auto& v = json["state"];
        if (v.IsInt()) result.state = v.GetInt();
    }
}

rapidjson::Value toJson(const NUserGroupListUserGroup& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.group, allocator); sub.MemberCount() > 0) json.AddMember("group", sub, allocator);
    if (value.state.has_value()) {
        json.AddMember("state", rapidjson::Value(value.state.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NUserGroupList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("user_groups") && json["user_groups"].IsArray()) {
        for (const auto& item : json["user_groups"].GetArray()) {
            if (item.IsObject()) { result.userGroups.emplace_back(); fromJson(item, result.userGroups.back()); }
        }
    }
}

rapidjson::Value toJson(const NUserGroupList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.userGroups.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.userGroups) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("user_groups", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NUsers& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("users") && json["users"].IsArray()) {
        for (const auto& item : json["users"].GetArray()) {
            if (item.IsObject()) { result.users.emplace_back(); fromJson(item, result.users.back()); }
        }
    }
}

rapidjson::Value toJson(const NUsers& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.users.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.users) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("users", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidatePurchaseAppleRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("receipt")) {
        const auto& v = json["receipt"];
        if (v.IsString()) result.receipt = v.GetString();
    }
    if (json.HasMember("persist")) {
        const auto& v = json["persist"];
        if (v.IsBool()) result.persist = v.GetBool();
    }
}

rapidjson::Value toJson(const NValidatePurchaseAppleRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.receipt.empty()) {
        json.AddMember("receipt", rapidjson::Value(value.receipt.c_str(), allocator), allocator);
    }
    if (value.persist.has_value()) {
        json.AddMember("persist", rapidjson::Value(value.persist.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidateSubscriptionAppleRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("receipt")) {
        const auto& v = json["receipt"];
        if (v.IsString()) result.receipt = v.GetString();
    }
    if (json.HasMember("persist")) {
        const auto& v = json["persist"];
        if (v.IsBool()) result.persist = v.GetBool();
    }
}

rapidjson::Value toJson(const NValidateSubscriptionAppleRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.receipt.empty()) {
        json.AddMember("receipt", rapidjson::Value(value.receipt.c_str(), allocator), allocator);
    }
    if (value.persist.has_value()) {
        json.AddMember("persist", rapidjson::Value(value.persist.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidatePurchaseGoogleRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("purchase")) {
        const auto& v = json["purchase"];
        if (v.IsString()) result.purchase = v.GetString();
    }
    if (json.HasMember("persist")) {
        const auto& v = json["persist"];
        if (v.IsBool()) result.persist = v.GetBool();
    }
}

rapidjson::Value toJson(const NValidatePurchaseGoogleRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.purchase.empty()) {
        json.AddMember("purchase", rapidjson::Value(value.purchase.c_str(), allocator), allocator);
    }
    if (value.persist.has_value()) {
        json.AddMember("persist", rapidjson::Value(value.persist.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidateSubscriptionGoogleRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("receipt")) {
        const auto& v = json["receipt"];
        if (v.IsString()) result.receipt = v.GetString();
    }
    if (json.HasMember("persist")) {
        const auto& v = json["persist"];
        if (v.IsBool()) result.persist = v.GetBool();
    }
}

rapidjson::Value toJson(const NValidateSubscriptionGoogleRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.receipt.empty()) {
        json.AddMember("receipt", rapidjson::Value(value.receipt.c_str(), allocator), allocator);
    }
    if (value.persist.has_value()) {
        json.AddMember("persist", rapidjson::Value(value.persist.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidatePurchaseHuaweiRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("purchase")) {
        const auto& v = json["purchase"];
        if (v.IsString()) result.purchase = v.GetString();
    }
    if (json.HasMember("signature")) {
        const auto& v = json["signature"];
        if (v.IsString()) result.signature = v.GetString();
    }
    if (json.HasMember("persist")) {
        const auto& v = json["persist"];
        if (v.IsBool()) result.persist = v.GetBool();
    }
}

rapidjson::Value toJson(const NValidatePurchaseHuaweiRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.purchase.empty()) {
        json.AddMember("purchase", rapidjson::Value(value.purchase.c_str(), allocator), allocator);
    }
    if (!value.signature.empty()) {
        json.AddMember("signature", rapidjson::Value(value.signature.c_str(), allocator), allocator);
    }
    if (value.persist.has_value()) {
        json.AddMember("persist", rapidjson::Value(value.persist.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidatePurchaseFacebookInstantRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("signed_request")) {
        const auto& v = json["signed_request"];
        if (v.IsString()) result.signedRequest = v.GetString();
    }
    if (json.HasMember("persist")) {
        const auto& v = json["persist"];
        if (v.IsBool()) result.persist = v.GetBool();
    }
}

rapidjson::Value toJson(const NValidatePurchaseFacebookInstantRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.signedRequest.empty()) {
        json.AddMember("signed_request", rapidjson::Value(value.signedRequest.c_str(), allocator), allocator);
    }
    if (value.persist.has_value()) {
        json.AddMember("persist", rapidjson::Value(value.persist.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidatePurchaseSamsungRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("purchase_id")) {
        const auto& v = json["purchase_id"];
        if (v.IsString()) result.purchaseId = v.GetString();
    }
    if (json.HasMember("persist")) {
        const auto& v = json["persist"];
        if (v.IsBool()) result.persist = v.GetBool();
    }
}

rapidjson::Value toJson(const NValidatePurchaseSamsungRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.purchaseId.empty()) {
        json.AddMember("purchase_id", rapidjson::Value(value.purchaseId.c_str(), allocator), allocator);
    }
    if (value.persist.has_value()) {
        json.AddMember("persist", rapidjson::Value(value.persist.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidateIAPPurchaseRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("provider")) {
        const auto& v = json["provider"];
        if (v.IsString()) result.provider = v.GetString();
    }
    if (json.HasMember("payload")) {
        const auto& v = json["payload"];
        if (v.IsObject()) {
            for (auto it = v.MemberBegin(); it != v.MemberEnd(); ++it) {
                NVariant protoValue;
                if (it->value.IsString())      protoValue = std::string(it->value.GetString());
                else if (it->value.IsInt())    protoValue = static_cast<int32_t>(it->value.GetInt());
                else if (it->value.IsNumber()) protoValue = it->value.GetDouble();
                else if (it->value.IsBool())   protoValue = it->value.GetBool();
                result.payload.emplace(it->name.GetString(), std::move(protoValue));
            }
        }
    }
    if (json.HasMember("persist")) {
        const auto& v = json["persist"];
        if (v.IsBool()) result.persist = v.GetBool();
    }
}

rapidjson::Value toJson(const NValidateIAPPurchaseRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.provider.empty()) {
        json.AddMember("provider", rapidjson::Value(value.provider.c_str(), allocator), allocator);
    }
    if (!value.payload.empty()) {
        rapidjson::Value structObj(rapidjson::kObjectType);
        for (const auto& pair : value.payload) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            rapidjson::Value val;
            if (auto* s = std::get_if<std::string>(&pair.second)) val.SetString(s->c_str(), allocator);
            else if (auto* i = std::get_if<int32_t>(&pair.second)) val.SetInt(*i);
            else if (auto* d = std::get_if<double>(&pair.second))  val.SetDouble(*d);
            else if (auto* b = std::get_if<bool>(&pair.second))    val.SetBool(*b);
            structObj.AddMember(key, val, allocator);
        }
        json.AddMember("payload", structObj, allocator);
    }
    if (value.persist.has_value()) {
        json.AddMember("persist", rapidjson::Value(value.persist.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidateIAPSubscriptionRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("provider")) {
        const auto& v = json["provider"];
        if (v.IsString()) result.provider = v.GetString();
    }
    if (json.HasMember("payload")) {
        const auto& v = json["payload"];
        if (v.IsObject()) {
            for (auto it = v.MemberBegin(); it != v.MemberEnd(); ++it) {
                NVariant protoValue;
                if (it->value.IsString())      protoValue = std::string(it->value.GetString());
                else if (it->value.IsInt())    protoValue = static_cast<int32_t>(it->value.GetInt());
                else if (it->value.IsNumber()) protoValue = it->value.GetDouble();
                else if (it->value.IsBool())   protoValue = it->value.GetBool();
                result.payload.emplace(it->name.GetString(), std::move(protoValue));
            }
        }
    }
    if (json.HasMember("persist")) {
        const auto& v = json["persist"];
        if (v.IsBool()) result.persist = v.GetBool();
    }
}

rapidjson::Value toJson(const NValidateIAPSubscriptionRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.provider.empty()) {
        json.AddMember("provider", rapidjson::Value(value.provider.c_str(), allocator), allocator);
    }
    if (!value.payload.empty()) {
        rapidjson::Value structObj(rapidjson::kObjectType);
        for (const auto& pair : value.payload) {
            rapidjson::Value key(pair.first.c_str(), allocator);
            rapidjson::Value val;
            if (auto* s = std::get_if<std::string>(&pair.second)) val.SetString(s->c_str(), allocator);
            else if (auto* i = std::get_if<int32_t>(&pair.second)) val.SetInt(*i);
            else if (auto* d = std::get_if<double>(&pair.second))  val.SetDouble(*d);
            else if (auto* b = std::get_if<bool>(&pair.second))    val.SetBool(*b);
            structObj.AddMember(key, val, allocator);
        }
        json.AddMember("payload", structObj, allocator);
    }
    if (value.persist.has_value()) {
        json.AddMember("persist", rapidjson::Value(value.persist.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidatedPurchase& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("user_id")) {
        const auto& v = json["user_id"];
        if (v.IsString()) result.userId = v.GetString();
    }
    if (json.HasMember("product_id")) {
        const auto& v = json["product_id"];
        if (v.IsString()) result.productId = v.GetString();
    }
    if (json.HasMember("transaction_id")) {
        const auto& v = json["transaction_id"];
        if (v.IsString()) result.transactionId = v.GetString();
    }
    if (json.HasMember("store")) {
        const auto& v = json["store"];
        if (v.IsInt()) result.store = static_cast<NStoreProvider>(v.GetInt());
    }
    if (json.HasMember("purchase_time")) {
        const auto& v = json["purchase_time"];
        if (v.IsString()) result.purchaseTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("update_time")) {
        const auto& v = json["update_time"];
        if (v.IsString()) result.updateTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("refund_time")) {
        const auto& v = json["refund_time"];
        if (v.IsString()) result.refundTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("provider_response")) {
        const auto& v = json["provider_response"];
        if (v.IsString()) result.providerResponse = v.GetString();
    }
    if (json.HasMember("environment")) {
        const auto& v = json["environment"];
        if (v.IsInt()) result.environment = static_cast<NStoreEnvironment>(v.GetInt());
    }
    if (json.HasMember("seen_before")) {
        const auto& v = json["seen_before"];
        if (v.IsBool()) result.seenBefore = v.GetBool();
    }
    if (json.HasMember("provider")) {
        const auto& v = json["provider"];
        if (v.IsString()) result.provider = v.GetString();
    }
}

rapidjson::Value toJson(const NValidatedPurchase& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.userId.empty()) {
        json.AddMember("user_id", rapidjson::Value(value.userId.c_str(), allocator), allocator);
    }
    if (!value.productId.empty()) {
        json.AddMember("product_id", rapidjson::Value(value.productId.c_str(), allocator), allocator);
    }
    if (!value.transactionId.empty()) {
        json.AddMember("transaction_id", rapidjson::Value(value.transactionId.c_str(), allocator), allocator);
    }
    if (value.store != decltype(value.store){}) json.AddMember("store", rapidjson::Value(static_cast<int32_t>(value.store)), allocator);
    if (value.purchaseTime != 0) {
        auto ts = timestampToIso8601(value.purchaseTime);
        json.AddMember("purchase_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.updateTime != 0) {
        auto ts = timestampToIso8601(value.updateTime);
        json.AddMember("update_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.refundTime != 0) {
        auto ts = timestampToIso8601(value.refundTime);
        json.AddMember("refund_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (!value.providerResponse.empty()) {
        json.AddMember("provider_response", rapidjson::Value(value.providerResponse.c_str(), allocator), allocator);
    }
    if (value.environment != decltype(value.environment){}) json.AddMember("environment", rapidjson::Value(static_cast<int32_t>(value.environment)), allocator);
    if (value.seenBefore != decltype(value.seenBefore){}) json.AddMember("seen_before", rapidjson::Value(value.seenBefore), allocator);
    if (!value.provider.empty()) {
        json.AddMember("provider", rapidjson::Value(value.provider.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidatePurchaseResponse& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("validated_purchases") && json["validated_purchases"].IsArray()) {
        for (const auto& item : json["validated_purchases"].GetArray()) {
            if (item.IsObject()) { result.validatedPurchases.emplace_back(); fromJson(item, result.validatedPurchases.back()); }
        }
    }
}

rapidjson::Value toJson(const NValidatePurchaseResponse& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.validatedPurchases.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.validatedPurchases) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("validated_purchases", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidatedSubscription& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("user_id")) {
        const auto& v = json["user_id"];
        if (v.IsString()) result.userId = v.GetString();
    }
    if (json.HasMember("product_id")) {
        const auto& v = json["product_id"];
        if (v.IsString()) result.productId = v.GetString();
    }
    if (json.HasMember("original_transaction_id")) {
        const auto& v = json["original_transaction_id"];
        if (v.IsString()) result.originalTransactionId = v.GetString();
    }
    if (json.HasMember("store")) {
        const auto& v = json["store"];
        if (v.IsInt()) result.store = static_cast<NStoreProvider>(v.GetInt());
    }
    if (json.HasMember("purchase_time")) {
        const auto& v = json["purchase_time"];
        if (v.IsString()) result.purchaseTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("create_time")) {
        const auto& v = json["create_time"];
        if (v.IsString()) result.createTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("update_time")) {
        const auto& v = json["update_time"];
        if (v.IsString()) result.updateTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("environment")) {
        const auto& v = json["environment"];
        if (v.IsInt()) result.environment = static_cast<NStoreEnvironment>(v.GetInt());
    }
    if (json.HasMember("expiry_time")) {
        const auto& v = json["expiry_time"];
        if (v.IsString()) result.expiryTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("refund_time")) {
        const auto& v = json["refund_time"];
        if (v.IsString()) result.refundTime = parseIso8601(v.GetString());
    }
    if (json.HasMember("provider_response")) {
        const auto& v = json["provider_response"];
        if (v.IsString()) result.providerResponse = v.GetString();
    }
    if (json.HasMember("provider_notification")) {
        const auto& v = json["provider_notification"];
        if (v.IsString()) result.providerNotification = v.GetString();
    }
    if (json.HasMember("active")) {
        const auto& v = json["active"];
        if (v.IsBool()) result.active = v.GetBool();
    }
    if (json.HasMember("provider")) {
        const auto& v = json["provider"];
        if (v.IsString()) result.provider = v.GetString();
    }
}

rapidjson::Value toJson(const NValidatedSubscription& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.userId.empty()) {
        json.AddMember("user_id", rapidjson::Value(value.userId.c_str(), allocator), allocator);
    }
    if (!value.productId.empty()) {
        json.AddMember("product_id", rapidjson::Value(value.productId.c_str(), allocator), allocator);
    }
    if (!value.originalTransactionId.empty()) {
        json.AddMember("original_transaction_id", rapidjson::Value(value.originalTransactionId.c_str(), allocator), allocator);
    }
    if (value.store != decltype(value.store){}) json.AddMember("store", rapidjson::Value(static_cast<int32_t>(value.store)), allocator);
    if (value.purchaseTime != 0) {
        auto ts = timestampToIso8601(value.purchaseTime);
        json.AddMember("purchase_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.createTime != 0) {
        auto ts = timestampToIso8601(value.createTime);
        json.AddMember("create_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.updateTime != 0) {
        auto ts = timestampToIso8601(value.updateTime);
        json.AddMember("update_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.environment != decltype(value.environment){}) json.AddMember("environment", rapidjson::Value(static_cast<int32_t>(value.environment)), allocator);
    if (value.expiryTime != 0) {
        auto ts = timestampToIso8601(value.expiryTime);
        json.AddMember("expiry_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (value.refundTime != 0) {
        auto ts = timestampToIso8601(value.refundTime);
        json.AddMember("refund_time", rapidjson::Value(ts.c_str(), allocator), allocator);
    }
    if (!value.providerResponse.empty()) {
        json.AddMember("provider_response", rapidjson::Value(value.providerResponse.c_str(), allocator), allocator);
    }
    if (!value.providerNotification.empty()) {
        json.AddMember("provider_notification", rapidjson::Value(value.providerNotification.c_str(), allocator), allocator);
    }
    if (value.active != decltype(value.active){}) json.AddMember("active", rapidjson::Value(value.active), allocator);
    if (!value.provider.empty()) {
        json.AddMember("provider", rapidjson::Value(value.provider.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidateSubscriptionResponse& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("validated_subscription")) {
        const auto& v = json["validated_subscription"];
        if (v.IsObject()) fromJson(v, result.validatedSubscription);
    }
}

rapidjson::Value toJson(const NValidateSubscriptionResponse& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (auto sub = toJson(value.validatedSubscription, allocator); sub.MemberCount() > 0) json.AddMember("validated_subscription", sub, allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NValidateIAPPurchaseResponse& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("purchase") && json["purchase"].IsArray()) {
        for (const auto& item : json["purchase"].GetArray()) {
            if (item.IsObject()) { result.purchase.emplace_back(); fromJson(item, result.purchase.back()); }
        }
    }
}

rapidjson::Value toJson(const NValidateIAPPurchaseResponse& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.purchase.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.purchase) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("purchase", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NValidateIAPSubscriptionResponse& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("subscription") && json["subscription"].IsArray()) {
        for (const auto& item : json["subscription"].GetArray()) {
            if (item.IsObject()) { result.subscription.emplace_back(); fromJson(item, result.subscription.back()); }
        }
    }
}

rapidjson::Value toJson(const NValidateIAPSubscriptionResponse& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.subscription.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.subscription) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("subscription", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NPurchaseList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("prev_cursor")) {
        const auto& v = json["prev_cursor"];
        if (v.IsString()) result.prevCursor = v.GetString();
    }
    if (json.HasMember("validated_purchases") && json["validated_purchases"].IsArray()) {
        for (const auto& item : json["validated_purchases"].GetArray()) {
            if (item.IsObject()) { result.validatedPurchases.emplace_back(); fromJson(item, result.validatedPurchases.back()); }
        }
    }
}

rapidjson::Value toJson(const NPurchaseList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.prevCursor.empty()) {
        json.AddMember("prev_cursor", rapidjson::Value(value.prevCursor.c_str(), allocator), allocator);
    }
    if (!value.validatedPurchases.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.validatedPurchases) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("validated_purchases", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NSubscriptionList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("prev_cursor")) {
        const auto& v = json["prev_cursor"];
        if (v.IsString()) result.prevCursor = v.GetString();
    }
    if (json.HasMember("validated_subscriptions") && json["validated_subscriptions"].IsArray()) {
        for (const auto& item : json["validated_subscriptions"].GetArray()) {
            if (item.IsObject()) { result.validatedSubscriptions.emplace_back(); fromJson(item, result.validatedSubscriptions.back()); }
        }
    }
}

rapidjson::Value toJson(const NSubscriptionList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.prevCursor.empty()) {
        json.AddMember("prev_cursor", rapidjson::Value(value.prevCursor.c_str(), allocator), allocator);
    }
    if (!value.validatedSubscriptions.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.validatedSubscriptions) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("validated_subscriptions", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NWriteLeaderboardRecordRequestLeaderboardRecordWrite& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("score")) {
        const auto& v = json["score"];
        if (v.IsString()) result.score = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.score = v.GetInt64();
    }
    if (json.HasMember("subscore")) {
        const auto& v = json["subscore"];
        if (v.IsString()) result.subscore = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.subscore = v.GetInt64();
    }
    if (json.HasMember("metadata")) {
        const auto& v = json["metadata"];
        if (v.IsString()) result.metadata = v.GetString();
    }
    if (json.HasMember("operator")) {
        const auto& v = json["operator"];
        if (v.IsInt()) result.operator_ = static_cast<NOperator>(v.GetInt());
    }
}

rapidjson::Value toJson(const NWriteLeaderboardRecordRequestLeaderboardRecordWrite& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.score != 0) {
        auto s = std::to_string(value.score);
        json.AddMember("score", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.subscore != 0) {
        auto s = std::to_string(value.subscore);
        json.AddMember("subscore", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.metadata.empty()) {
        json.AddMember("metadata", rapidjson::Value(value.metadata.c_str(), allocator), allocator);
    }
    if (value.operator_ != decltype(value.operator_){}) json.AddMember("operator", rapidjson::Value(static_cast<int32_t>(value.operator_)), allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NWriteLeaderboardRecordRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("leaderboard_id")) {
        const auto& v = json["leaderboard_id"];
        if (v.IsString()) result.leaderboardId = v.GetString();
    }
    if (json.HasMember("record")) {
        const auto& v = json["record"];
        if (v.IsObject()) fromJson(v, result.record);
    }
}

rapidjson::Value toJson(const NWriteLeaderboardRecordRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.leaderboardId.empty()) {
        json.AddMember("leaderboard_id", rapidjson::Value(value.leaderboardId.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.record, allocator); sub.MemberCount() > 0) json.AddMember("record", sub, allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NWriteStorageObject& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("collection")) {
        const auto& v = json["collection"];
        if (v.IsString()) result.collection = v.GetString();
    }
    if (json.HasMember("key")) {
        const auto& v = json["key"];
        if (v.IsString()) result.key = v.GetString();
    }
    if (json.HasMember("value")) {
        const auto& v = json["value"];
        if (v.IsString()) result.value = v.GetString();
    }
    if (json.HasMember("version")) {
        const auto& v = json["version"];
        if (v.IsString()) result.version = v.GetString();
    }
    if (json.HasMember("permission_read")) {
        const auto& v = json["permission_read"];
        if (v.IsInt()) result.permissionRead = v.GetInt();
    }
    if (json.HasMember("permission_write")) {
        const auto& v = json["permission_write"];
        if (v.IsInt()) result.permissionWrite = v.GetInt();
    }
}

rapidjson::Value toJson(const NWriteStorageObject& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.collection.empty()) {
        json.AddMember("collection", rapidjson::Value(value.collection.c_str(), allocator), allocator);
    }
    if (!value.key.empty()) {
        json.AddMember("key", rapidjson::Value(value.key.c_str(), allocator), allocator);
    }
    if (!value.value.empty()) {
        json.AddMember("value", rapidjson::Value(value.value.c_str(), allocator), allocator);
    }
    if (!value.version.empty()) {
        json.AddMember("version", rapidjson::Value(value.version.c_str(), allocator), allocator);
    }
    if (value.permissionRead.has_value()) {
        json.AddMember("permission_read", rapidjson::Value(value.permissionRead.value()), allocator);
    }
    if (value.permissionWrite.has_value()) {
        json.AddMember("permission_write", rapidjson::Value(value.permissionWrite.value()), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NWriteStorageObjectsRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("objects") && json["objects"].IsArray()) {
        for (const auto& item : json["objects"].GetArray()) {
            if (item.IsObject()) { result.objects.emplace_back(); fromJson(item, result.objects.back()); }
        }
    }
}

rapidjson::Value toJson(const NWriteStorageObjectsRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.objects.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.objects) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("objects", arr, allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NWriteTournamentRecordRequestTournamentRecordWrite& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("score")) {
        const auto& v = json["score"];
        if (v.IsString()) result.score = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.score = v.GetInt64();
    }
    if (json.HasMember("subscore")) {
        const auto& v = json["subscore"];
        if (v.IsString()) result.subscore = static_cast<int64_t>(std::stoll(v.GetString()));
        else if (v.IsInt64()) result.subscore = v.GetInt64();
    }
    if (json.HasMember("metadata")) {
        const auto& v = json["metadata"];
        if (v.IsString()) result.metadata = v.GetString();
    }
    if (json.HasMember("operator")) {
        const auto& v = json["operator"];
        if (v.IsInt()) result.operator_ = static_cast<NOperator>(v.GetInt());
    }
}

rapidjson::Value toJson(const NWriteTournamentRecordRequestTournamentRecordWrite& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.score != 0) {
        auto s = std::to_string(value.score);
        json.AddMember("score", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (value.subscore != 0) {
        auto s = std::to_string(value.subscore);
        json.AddMember("subscore", rapidjson::Value(s.c_str(), allocator), allocator);
    }
    if (!value.metadata.empty()) {
        json.AddMember("metadata", rapidjson::Value(value.metadata.c_str(), allocator), allocator);
    }
    if (value.operator_ != decltype(value.operator_){}) json.AddMember("operator", rapidjson::Value(static_cast<int32_t>(value.operator_)), allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NWriteTournamentRecordRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("tournament_id")) {
        const auto& v = json["tournament_id"];
        if (v.IsString()) result.tournamentId = v.GetString();
    }
    if (json.HasMember("record")) {
        const auto& v = json["record"];
        if (v.IsObject()) fromJson(v, result.record);
    }
}

rapidjson::Value toJson(const NWriteTournamentRecordRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.tournamentId.empty()) {
        json.AddMember("tournament_id", rapidjson::Value(value.tournamentId.c_str(), allocator), allocator);
    }
    if (auto sub = toJson(value.record, allocator); sub.MemberCount() > 0) json.AddMember("record", sub, allocator);
    return json;
}

void fromJson(const rapidjson::Value& json, NListPartiesRequest& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("limit")) {
        const auto& v = json["limit"];
        if (v.IsInt()) result.limit = v.GetInt();
    }
    if (json.HasMember("open")) {
        const auto& v = json["open"];
        if (v.IsBool()) result.open = v.GetBool();
    }
    if (json.HasMember("query")) {
        const auto& v = json["query"];
        if (v.IsString()) result.query = v.GetString();
    }
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
}

rapidjson::Value toJson(const NListPartiesRequest& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (value.limit.has_value()) {
        json.AddMember("limit", rapidjson::Value(value.limit.value()), allocator);
    }
    if (value.open.has_value()) {
        json.AddMember("open", rapidjson::Value(value.open.value()), allocator);
    }
    if (value.query.has_value()) {
        json.AddMember("query", rapidjson::Value(value.query->c_str(), allocator), allocator);
    }
    if (value.cursor.has_value()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor->c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NParty& result) {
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
    if (json.HasMember("label")) {
        const auto& v = json["label"];
        if (v.IsString()) result.label = v.GetString();
    }
}

rapidjson::Value toJson(const NParty& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.partyId.empty()) {
        json.AddMember("party_id", rapidjson::Value(value.partyId.c_str(), allocator), allocator);
    }
    if (value.open != decltype(value.open){}) json.AddMember("open", rapidjson::Value(value.open), allocator);
    if (value.hidden != decltype(value.hidden){}) json.AddMember("hidden", rapidjson::Value(value.hidden), allocator);
    if (value.maxSize != decltype(value.maxSize){}) json.AddMember("max_size", rapidjson::Value(value.maxSize), allocator);
    if (!value.label.empty()) {
        json.AddMember("label", rapidjson::Value(value.label.c_str(), allocator), allocator);
    }
    return json;
}

void fromJson(const rapidjson::Value& json, NPartyList& result) {
    if (!json.IsObject()) return;
    if (json.HasMember("cursor")) {
        const auto& v = json["cursor"];
        if (v.IsString()) result.cursor = v.GetString();
    }
    if (json.HasMember("parties") && json["parties"].IsArray()) {
        for (const auto& item : json["parties"].GetArray()) {
            if (item.IsObject()) { result.parties.emplace_back(); fromJson(item, result.parties.back()); }
        }
    }
}

rapidjson::Value toJson(const NPartyList& value, rapidjson::Document::AllocatorType& allocator) {
    rapidjson::Value json(rapidjson::kObjectType);
    if (!value.cursor.empty()) {
        json.AddMember("cursor", rapidjson::Value(value.cursor.c_str(), allocator), allocator);
    }
    if (!value.parties.empty()) {
        rapidjson::Value arr(rapidjson::kArrayType);
        for (const auto& item : value.parties) {
            arr.PushBack(toJson(item, allocator), allocator);
        }
        json.AddMember("parties", arr, allocator);
    }
    return json;
}


NAKAMA_NAMESPACE_END
