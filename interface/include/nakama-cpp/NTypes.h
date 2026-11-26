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

#include <nakama-cpp/config.h>
#include <cstdint>
#include <string>
#include <map>
#include <variant>

#ifndef NAKAMA_NAMESPACE
    #define NAKAMA_NAMESPACE        Nakama
    #define NAKAMA_NAMESPACE_BEGIN  namespace NAKAMA_NAMESPACE {
    #define NAKAMA_NAMESPACE_END    }
#endif

NAKAMA_NAMESPACE_BEGIN



    /// UNIX time in milliseconds.
    /// Use getUnixTimestampMs() to get current time.
    using NTimestamp = uint64_t;

    /// array of bytes
    using NBytes = std::string;

    using NStringMap = std::map<std::string, std::string>;
    using NStringDoubleMap = std::map<std::string, double>;

    /// Constant for defaut port.
    /// This is not valid port, actual port will be selected automatically.
    static const int32_t DEFAULT_PORT = -1;

    enum class NStoragePermissionRead
    {
        NO_READ     = 0,  ///< The object is only readable by server runtime.
        OWNER_READ  = 1,  ///< Only the user who owns it may access.
        PUBLIC_READ = 2   ///< Any user can read the object.
    };

    enum class NStoragePermissionWrite
    {
        NO_WRITE    = 0,  ///< The object is only writable by server runtime.
        OWNER_WRITE = 1   ///< Only the user who owns it may write.
    };

    struct NApiRequest {
        std::string verb;
        std::string url;
        std::string body;
    };
    using NVariant = std::variant<std::string, bool, int32_t, double>;

NAKAMA_NAMESPACE_END
