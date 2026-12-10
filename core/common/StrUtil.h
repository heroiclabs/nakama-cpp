/*
 * Copyright 2019 The Nakama Authors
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

#include <nakama-cpp/NTypes.h>
#include <nakama-cpp/URLParts.h>

#include <optional>
#include <string>
#include <utility>
#include <vector>


NAKAMA_NAMESPACE_BEGIN

typedef std::string Base64Buffer;

/**
 * Encode bytes buffer using `base64` algorithm
 *
 * @param buffer byte buffer to encode
 * @return std::string encoded `base64` string
 */
std::string base64Encode(const Base64Buffer& buffer);

/**
 * Encode bytes buffer using `base64Url` algorithm
 *
 * @param buffer byte buffer to encode
 * @return std::string encoded `base64Url` string
 */
std::string base64EncodeUrl(const Base64Buffer& buffer);

/**
 * Decode `base64Url` string
 *
 * @param base64str `base64Url` string
 * @return Base64Buffer byte buffer
 */
Base64Buffer base64DecodeUrl(const std::string& base64str);

/**
 * Encode string to allow use it in an URL
 *
 * @param str string to encode
 * @return std::string encoded string
 */
std::string encodeURIComponent(std::string decoded);

/**
 * returns true if a string starts with the specified prefix
 *
 * @param str The string
 * @param prefix The prefix to check
 * @return bool
 */
bool isStringStartsWith(const std::string& str, const std::string& prefix);

// Definitely not fully compliant, but good enough for us
std::optional<URLParts> ParseURL(const std::string& url);

/**
 * Get the decoded JSON payload of a JWT.
 *
 * @param token The JWT
 * @return std::string The payload JSON; empty if the token is malformed
 */
std::string getJwtPayload(const std::string& token);

/**
 * Get the "exp" claim of a JWT.
 *
 * @param token The JWT
 * @return NTimestamp Expiry in Unix milliseconds; 0 if the token is malformed
 */
NTimestamp getJwtExpiresAtMs(const std::string& token);

/**
 * The "iat" claim of a JWT.
 *
 * @param token The JWT
 * @return NTimestamp Issue time in Unix milliseconds; 0 if absent or the token is malformed
 */
NTimestamp getJwtIssuedAtMs(const std::string& token);

NAKAMA_NAMESPACE_END

uint64_t parseIso8601(const std::string& str);
std::string timestampToIso8601(uint64_t ts);
std::string buildQueryString(const std::vector<std::pair<std::string, std::string>>& args);
void replaceInUrl(std::string& url, const std::string& key, const std::string& value);
