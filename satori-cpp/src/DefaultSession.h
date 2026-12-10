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

#pragma once

#include "nakama-cpp/satori/SSessionInterface.h"

SATORI_NAMESPACE_BEGIN

class DefaultSession : public SSessionInterface {
public:
  DefaultSession(const std::string& token, const std::string& refreshToken, const SProperties& properties);

  // Constructs session from the response body; nullptr if it's not valid JSON.
  static SSessionPtr fromJson(const std::string& json);

  const std::string& getAuthToken() const override;
  const std::string& getRefreshToken() const override;
  const std::string& getIdentityId() const override;
  const SProperties& getProperties() const override;
  STimestamp getCreateTime() const override;
  STimestamp getExpireTime() const override;
  bool isExpired() const override;
  bool isExpired(STimestamp now) const override;
  STimestamp getRefreshExpireTime() const override;
  bool isRefreshExpired() const override;
  bool isRefreshExpired(STimestamp now) const override;

private:
  std::string _token;
  std::string _identity_id;
  SProperties _properties;
  STimestamp _create_time = 0;
  STimestamp _expire_time = 0;
  std::string _refresh_token;
  STimestamp _refresh_expire_time = 0;
};

SATORI_NAMESPACE_END
