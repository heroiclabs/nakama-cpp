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

#include "nakama-cpp/realtime/rtdata/NRtError.h"

namespace Nakama {

const char* toString(NRtErrorCode code) {
  switch (code) {
    case NRtErrorCode::RUNTIME_EXCEPTION:
      return "RUNTIME_EXCEPTION";
    case NRtErrorCode::UNRECOGNIZED_PAYLOAD:
      return "UNRECOGNIZED_PAYLOAD";
    case NRtErrorCode::MISSING_PAYLOAD:
      return "MISSING_PAYLOAD";
    case NRtErrorCode::BAD_INPUT:
      return "BAD_INPUT";
    case NRtErrorCode::MATCH_NOT_FOUND:
      return "MATCH_NOT_FOUND";
    case NRtErrorCode::MATCH_JOIN_REJECTED:
      return "MATCH_JOIN_REJECTED";
    case NRtErrorCode::RUNTIME_FUNCTION_NOT_FOUND:
      return "RUNTIME_FUNCTION_NOT_FOUND";
    case NRtErrorCode::RUNTIME_FUNCTION_EXCEPTION:
      return "RUNTIME_FUNCTION_EXCEPTION";
  }

  return "Unknown";
}

std::string toString(const NRtError& error) {
  std::string str;

  str.append("NRtError: ")
      .append(
          error.code < 0 ? toString(static_cast<ErrorCode>(error.code))
                         : toString(static_cast<NRtErrorCode>(error.code)));

  if (!error.message.empty()) {
    str.append("\n").append(error.message);
  }

  if (!error.context.empty()) {
    str.append("\nContext:");

    for (const auto& it : error.context) {
      str.append("\n").append(it.first).append("=").append(it.second);
    }
  }

  return str;
}

} // namespace Nakama
