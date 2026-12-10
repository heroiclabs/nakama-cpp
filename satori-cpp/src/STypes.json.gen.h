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

#pragma once

/* Keep conversion declarations in this file to keep rapidjson private */

#include <rapidjson/document.h>
#include <nakama-cpp/satori/STypes.gen.h>

SATORI_NAMESPACE_BEGIN

void fromJson(const rapidjson::Value& json, SAuthenticateLogoutRequest& result);
rapidjson::Value toJson(const SAuthenticateLogoutRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SAuthenticateRefreshRequest& result);
rapidjson::Value toJson(const SAuthenticateRefreshRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SAuthenticateRequest& result);
rapidjson::Value toJson(const SAuthenticateRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SEvent& result);
rapidjson::Value toJson(const SEvent& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SEventRequest& result);
rapidjson::Value toJson(const SEventRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SExperiment& result);
rapidjson::Value toJson(const SExperiment& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SExperimentList& result);
rapidjson::Value toJson(const SExperimentList& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SFlagValueChangeReason& result);
rapidjson::Value toJson(const SFlagValueChangeReason& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SFlag& result);
rapidjson::Value toJson(const SFlag& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SFlagList& result);
rapidjson::Value toJson(const SFlagList& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SFlagOverrideValue& result);
rapidjson::Value toJson(const SFlagOverrideValue& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SFlagOverride& result);
rapidjson::Value toJson(const SFlagOverride& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SFlagOverrideList& result);
rapidjson::Value toJson(const SFlagOverrideList& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SGetExperimentsRequest& result);
rapidjson::Value toJson(const SGetExperimentsRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SGetFlagsRequest& result);
rapidjson::Value toJson(const SGetFlagsRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SGetLiveEventsRequest& result);
rapidjson::Value toJson(const SGetLiveEventsRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SJoinLiveEventRequest& result);
rapidjson::Value toJson(const SJoinLiveEventRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SIdentifyRequest& result);
rapidjson::Value toJson(const SIdentifyRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SLiveEvent& result);
rapidjson::Value toJson(const SLiveEvent& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SLiveEventList& result);
rapidjson::Value toJson(const SLiveEventList& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SProperties& result);
rapidjson::Value toJson(const SProperties& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SUpdatePropertiesRequest& result);
rapidjson::Value toJson(const SUpdatePropertiesRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SGetMessageListRequest& result);
rapidjson::Value toJson(const SGetMessageListRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SMessage& result);
rapidjson::Value toJson(const SMessage& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SGetMessageListResponse& result);
rapidjson::Value toJson(const SGetMessageListResponse& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SUpdateMessageRequest& result);
rapidjson::Value toJson(const SUpdateMessageRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, SDeleteMessageRequest& result);
rapidjson::Value toJson(const SDeleteMessageRequest& value, rapidjson::Document::AllocatorType& allocator);

SATORI_NAMESPACE_END
