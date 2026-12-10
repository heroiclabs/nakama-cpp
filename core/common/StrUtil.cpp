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

#include "StrUtil.h"
#include <google/protobuf/stubs/strutil.h>

#include <cstdint>
#include <optional>
#include <regex>
#include <sstream>

#include <rapidjson/document.h>

NAKAMA_NAMESPACE_BEGIN

using namespace std;

std::string base64Encode(const Base64Buffer& buffer) {
  std::string base64str;

  google::protobuf::Base64Escape(
      (const unsigned char*)buffer.data(), static_cast<int>(buffer.size()), &base64str, true);

  return base64str;
}

std::string base64EncodeUrl(const Base64Buffer& buffer) {
  std::string base64str;

  google::protobuf::WebSafeBase64Escape(
      (const unsigned char*)buffer.data(), static_cast<int>(buffer.size()), &base64str, true);

  return base64str;
}

Base64Buffer base64DecodeUrl(const std::string& base64str) {
  Base64Buffer buffer;

  google::protobuf::WebSafeBase64Unescape(base64str, &buffer);

  return buffer;
}

std::string encodeURIComponent(std::string decoded) {
  static const char hex[] = "0123456789ABCDEF";
  std::string encoded;
  encoded.reserve(decoded.size() * 3);

  for (unsigned char c : decoded) {
    const bool unreserved = (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '-' ||
                            c == '.' || c == '_' || c == '~';
    if (unreserved) {
      encoded += static_cast<char>(c);
    } else {
      encoded += '%';
      encoded += hex[c >> 4];
      encoded += hex[c & 0x0F];
    }
  }
  return encoded;
}

bool isStringStartsWith(const string& str, const string& prefix) {
  bool res = false;

  if (str.size() >= prefix.size()) {
    res = (str.compare(0, prefix.size(), prefix) == 0);
  }

  return res;
}

std::optional<URLParts> ParseURL(const string& url) {
  const std::regex re("([^:]+)://([^:/]+)(:([0-9]+))?/(.+)", std::regex::extended);
  std::smatch m;
  if (!std::regex_match(url, m, re)) {
    return std::nullopt;
  }

  std::optional<uint16_t> port(std::nullopt);
  if (m[4].length() > 0) {
    auto portNum = std::strtoul(m[4].str().c_str(), nullptr, 10);
    if (portNum > 0 && portNum <= std::numeric_limits<uint16_t>::max()) {
      port = static_cast<uint16_t>(portNum);
    } else {
      return std::nullopt;
    }
  }

  URLParts parts{
      m[1].str(), // scheme
      m[2].str(), // host
      port,       // port
      m[5].str(), // pathAndArgs
      url         // url
  };
  return std::make_optional(parts);
}

std::string getJwtPayload(const std::string& token) {
  // The payload is the base64url-encoded segment between the first two '.'.
  const size_t first = token.find('.');
  if (first == string::npos) {
    return {};
  }
  const size_t second = token.find('.', first + 1);
  if (second == string::npos) {
    return {};
  }
  return base64DecodeUrl(token.substr(first + 1, second - first - 1));
}

static NTimestamp getJwtSecondsClaimMs(const std::string& token, const char* claim) {
  const std::string json = getJwtPayload(token);
  if (json.empty()) {
    return 0;
  }

  rapidjson::Document doc;
  if (doc.Parse(json.c_str()).HasParseError() || !doc.IsObject() || !doc.HasMember(claim) ||
      !doc[claim].IsInt64()) {
    return 0;
  }
  return static_cast<NTimestamp>(doc[claim].GetInt64()) * 1000;
}

NTimestamp getJwtExpiresAtMs(const std::string& token) { return getJwtSecondsClaimMs(token, "exp"); }

NTimestamp getJwtIssuedAtMs(const std::string& token) { return getJwtSecondsClaimMs(token, "iat"); }

NAKAMA_NAMESPACE_END

uint64_t parseIso8601(const std::string& str) {
  int year = 0, month = 0, day = 0, hour = 0, min = 0, sec = 0;
  if (sscanf(str.c_str(), "%d-%d-%dT%d:%d:%d", &year, &month, &day, &hour, &min, &sec) < 6) {
    return 0;
  }

  int ms = 0;
  auto dot = str.find('.');
  if (dot != std::string::npos) {
    std::string frac;
    for (size_t i = dot + 1; i < str.size() && isdigit(str[i]); ++i) {
      frac += str[i];
    }
    while (frac.size() < 3) {
      frac += '0';
    }
    ms = std::stoi(frac.substr(0, 3));
  }

  // Take timezone offset into account
  int64_t offsetSec = 0;
  auto tz = str.find_first_of("+-", str.find('T'));
  if (tz != std::string::npos) {
    int offHour = 0, offMin = 0;
    if (sscanf(str.c_str() + tz + 1, "%d:%d", &offHour, &offMin) == 2) {
      offsetSec = (offHour * 3600 + offMin * 60) * (str[tz] == '-' ? -1 : 1);
    }
  }

  struct tm t = {};
  t.tm_year = year - 1900;
  t.tm_mon = month - 1;
  t.tm_mday = day;
  t.tm_hour = hour;
  t.tm_min = min;
  t.tm_sec = sec;
#ifdef _WIN32
  time_t secs = _mkgmtime(&t);
#else
  time_t secs = timegm(&t);
#endif
  return static_cast<uint64_t>((static_cast<int64_t>(secs) - offsetSec) * 1000 + ms);
}

std::string timestampToIso8601(uint64_t ts) {
  time_t secs = static_cast<time_t>(ts / 1000);
  int ms = static_cast<int>(ts % 1000);
  struct tm t = {};
#ifdef _WIN32
  gmtime_s(&t, &secs);
#else
  gmtime_r(&secs, &t);
#endif
  char buf[64];
  snprintf(
      buf, sizeof(buf), "%04d-%02d-%02dT%02d:%02d:%02d.%03dZ", t.tm_year + 1900, t.tm_mon + 1, t.tm_mday, t.tm_hour,
      t.tm_min, t.tm_sec, ms);
  return buf;
}

std::string buildQueryString(const std::vector<std::pair<std::string, std::string>>& args) {
  if (args.empty()) {
    return {};
  }
  std::string out = "?";
  for (size_t i = 0; i < args.size(); ++i) {
    if (i > 0)
      out += '&';
    out += Nakama::encodeURIComponent(args[i].first) + '=' + Nakama::encodeURIComponent(args[i].second);
  }
  return out;
}

void replaceInUrl(std::string& url, const std::string& key, const std::string& value) {
  std::string placeholder = '{' + key + '}';
  auto pos = url.find(placeholder);
  if (pos != std::string::npos) {
    url.replace(pos, placeholder.size(), Nakama::encodeURIComponent(value));
  }
}
