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

#include "DefaultSession.h"
#include "STypes.json.gen.h"
#include "StrUtil.h"
#include "nakama-cpp/NUtils.h"
#include "nakama-cpp/log/NLogger.h"
#include <rapidjson/document.h>

#undef NMODULE_NAME
#define NMODULE_NAME "Satori::DefaultSession"

SATORI_NAMESPACE_BEGIN

DefaultSession::DefaultSession(
    const std::string& token, const std::string& refreshToken, const SProperties& properties)
    : _token(token), _properties(properties), _refresh_token(refreshToken) {
  _create_time = Nakama::getUnixTimestampMs();

  std::string tokenJson = Nakama::getJwtPayload(token);

  rapidjson::Document document;

  // e.g.: {"sid":"…","iid":"3c01e3ee-878a-4ec4-8923-40d51a86f91f","exp":1489862293,"iat":1489858693,"api":"…"}
  if (document.Parse(tokenJson).HasParseError()) {
    NLOG_ERROR("Parse JSON failed for token.");
  } else {
    if (document.HasMember("exp")) {
      auto& jsonExp = document["exp"];
      if (jsonExp.IsNumber()) {
        _expire_time = (jsonExp.GetUint64()) * 1000ULL;
      }
    }

    if (document.HasMember("iid")) {
      auto& jsonIid = document["iid"];
      if (jsonIid.IsString())
        _identity_id = jsonIid.GetString();
    }

    if (!refreshToken.empty()) {
      _refresh_expire_time = Nakama::getJwtExpiresAtMs(refreshToken);
      if (_refresh_expire_time == 0) {
        NLOG_ERROR("Could not find expiry on refresh token.");
      }
    }
  }
}

SSessionPtr DefaultSession::fromJson(const std::string& json) {
  rapidjson::Document doc;
  if (doc.Parse(json.c_str()).HasParseError() || !doc.IsObject())
    return nullptr;
  auto stringField = [&doc](const char* name) -> std::string {
    return doc.HasMember(name) && doc[name].IsString() ? doc[name].GetString() : "";
  };
  SProperties properties;
  if (doc.HasMember("properties"))
    Satori::fromJson(doc["properties"], properties);
  return std::make_shared<DefaultSession>(stringField("token"), stringField("refresh_token"), properties);
}

const std::string& DefaultSession::getAuthToken() const { return _token; }

const std::string& DefaultSession::getRefreshToken() const { return _refresh_token; }

const std::string& DefaultSession::getIdentityId() const { return _identity_id; }

const SProperties& DefaultSession::getProperties() const { return _properties; }

STimestamp DefaultSession::getCreateTime() const { return _create_time; }

STimestamp DefaultSession::getExpireTime() const { return _expire_time; }

bool DefaultSession::isExpired() const { return isExpired(Nakama::getUnixTimestampMs()); }

bool DefaultSession::isExpired(STimestamp now) const { return now >= _expire_time; }

STimestamp DefaultSession::getRefreshExpireTime() const { return _refresh_expire_time; }

bool DefaultSession::isRefreshExpired() const { return isRefreshExpired(Nakama::getUnixTimestampMs()); }

bool DefaultSession::isRefreshExpired(STimestamp now) const { return now >= _refresh_expire_time; }

SSessionPtr restoreSession(const std::string& token, const std::string& refreshToken) {
  return SSessionPtr(new DefaultSession(token, refreshToken, {}));
}

SATORI_NAMESPACE_END
