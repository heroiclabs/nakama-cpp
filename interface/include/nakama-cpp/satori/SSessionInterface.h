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

#include <memory>
#include <string>

#include <nakama-cpp/satori/SExport.h>
#include <nakama-cpp/satori/STypes.gen.h>

SATORI_NAMESPACE_BEGIN

class SATORI_API SSessionInterface {
public:
  virtual ~SSessionInterface();

  /**
   * @return The authentication token used to construct this session.
   */
  virtual const std::string& getAuthToken() const = 0;

  /**
   * @return The refresh token used to construct this session.
   */
  virtual const std::string& getRefreshToken() const = 0;

  /**
   * @return The ID of the identity who owns this session.
   */
  virtual const std::string& getIdentityId() const = 0;

  /**
   * @return The properties of the identity, as returned with this session.
   */
  virtual const SProperties& getProperties() const = 0;

  /**
   * @return The timestamp in milliseconds when this session object was created.
   */
  virtual STimestamp getCreateTime() const = 0;

  /**
   * @return The timestamp in milliseconds when this session will expire.
   */
  virtual STimestamp getExpireTime() const = 0;

  /**
   * @return <c>True</c> if the session has expired against the current time.
   */
  virtual bool isExpired() const = 0;

  /**
   * Check if the session's token has expired against the input time.
   *
   * @param now The time to compare against the session.
   *        Use getUnixTimestampMs() to get current time.
   * @return <c>true</c> if the session has expired.
   */
  virtual bool isExpired(STimestamp now) const = 0;

  /**
   * @return The timestamp in milliseconds when this session's refresh token will expire.
   */
  virtual STimestamp getRefreshExpireTime() const = 0;

  /**
   * @return <c>True</c> if the session has expired against the current time.
   */
  virtual bool isRefreshExpired() const = 0;

  /**
   * Check if the session's refresh token has expired against the input time.
   *
   * @param now The time to compare against the session.
   *        Use getUnixTimestampMs() to get current time.
   * @return <c>true</c> if the session has expired.
   */
  virtual bool isRefreshExpired(STimestamp now) const = 0;
};

using SSessionPtr = std::shared_ptr<SSessionInterface>;

/**
 * Restore a session from an authentication token.
 *
 * @param token The authentication token from a <c>SSessionInterface</c>.
 * @return A session restored from the authentication token.
 */
SATORI_API SSessionPtr restoreSession(const std::string& token, const std::string& refreshToken);

SATORI_NAMESPACE_END
