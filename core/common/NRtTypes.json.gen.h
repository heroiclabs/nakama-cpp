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

#include <rapidjson/document.h>
#include <nakama-cpp/NRtTypes.gen.h>
#include "NTypes.json.gen.h"

NAKAMA_NAMESPACE_BEGIN

void fromJson(const rapidjson::Value& json, NRtUserPresence& result);
rapidjson::Value toJson(const NRtUserPresence& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtChannel& result);
rapidjson::Value toJson(const NRtChannel& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtChannelJoin& result);
rapidjson::Value toJson(const NRtChannelJoin& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtChannelLeave& result);
rapidjson::Value toJson(const NRtChannelLeave& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtChannelMessageAck& result);
rapidjson::Value toJson(const NRtChannelMessageAck& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtChannelMessageSend& result);
rapidjson::Value toJson(const NRtChannelMessageSend& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtChannelMessageUpdate& result);
rapidjson::Value toJson(const NRtChannelMessageUpdate& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtChannelMessageRemove& result);
rapidjson::Value toJson(const NRtChannelMessageRemove& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtChannelPresenceEvent& result);
rapidjson::Value toJson(const NRtChannelPresenceEvent& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtError& result);
rapidjson::Value toJson(const NRtError& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatch& result);
rapidjson::Value toJson(const NRtMatch& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchCreate& result);
rapidjson::Value toJson(const NRtMatchCreate& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchData& result);
rapidjson::Value toJson(const NRtMatchData& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchDataSend& result);
rapidjson::Value toJson(const NRtMatchDataSend& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchJoin& result);
rapidjson::Value toJson(const NRtMatchJoin& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchLeave& result);
rapidjson::Value toJson(const NRtMatchLeave& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchPresenceEvent& result);
rapidjson::Value toJson(const NRtMatchPresenceEvent& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchmakerAdd& result);
rapidjson::Value toJson(const NRtMatchmakerAdd& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchmakerMatchedMatchmakerUser& result);
rapidjson::Value toJson(const NRtMatchmakerMatchedMatchmakerUser& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchmakerMatched& result);
rapidjson::Value toJson(const NRtMatchmakerMatched& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchmakerRemove& result);
rapidjson::Value toJson(const NRtMatchmakerRemove& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtMatchmakerTicket& result);
rapidjson::Value toJson(const NRtMatchmakerTicket& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtNotifications& result);
rapidjson::Value toJson(const NRtNotifications& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtStatus& result);
rapidjson::Value toJson(const NRtStatus& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtStatusFollow& result);
rapidjson::Value toJson(const NRtStatusFollow& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtStatusPresenceEvent& result);
rapidjson::Value toJson(const NRtStatusPresenceEvent& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtStatusUnfollow& result);
rapidjson::Value toJson(const NRtStatusUnfollow& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtStatusUpdate& result);
rapidjson::Value toJson(const NRtStatusUpdate& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtStream& result);
rapidjson::Value toJson(const NRtStream& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtStreamData& result);
rapidjson::Value toJson(const NRtStreamData& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtStreamPresenceEvent& result);
rapidjson::Value toJson(const NRtStreamPresenceEvent& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPing& result);
rapidjson::Value toJson(const NRtPing& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPong& result);
rapidjson::Value toJson(const NRtPong& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtParty& result);
rapidjson::Value toJson(const NRtParty& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyCreate& result);
rapidjson::Value toJson(const NRtPartyCreate& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyJoin& result);
rapidjson::Value toJson(const NRtPartyJoin& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyLeave& result);
rapidjson::Value toJson(const NRtPartyLeave& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyPromote& result);
rapidjson::Value toJson(const NRtPartyPromote& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyLeader& result);
rapidjson::Value toJson(const NRtPartyLeader& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyAccept& result);
rapidjson::Value toJson(const NRtPartyAccept& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyRemove& result);
rapidjson::Value toJson(const NRtPartyRemove& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyClose& result);
rapidjson::Value toJson(const NRtPartyClose& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyJoinRequestList& result);
rapidjson::Value toJson(const NRtPartyJoinRequestList& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyJoinRequest& result);
rapidjson::Value toJson(const NRtPartyJoinRequest& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyMatchmakerAdd& result);
rapidjson::Value toJson(const NRtPartyMatchmakerAdd& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyMatchmakerRemove& result);
rapidjson::Value toJson(const NRtPartyMatchmakerRemove& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyMatchmakerTicket& result);
rapidjson::Value toJson(const NRtPartyMatchmakerTicket& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyData& result);
rapidjson::Value toJson(const NRtPartyData& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyDataSend& result);
rapidjson::Value toJson(const NRtPartyDataSend& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyPresenceEvent& result);
rapidjson::Value toJson(const NRtPartyPresenceEvent& value, rapidjson::Document::AllocatorType& allocator);
void fromJson(const rapidjson::Value& json, NRtPartyUpdate& result);
rapidjson::Value toJson(const NRtPartyUpdate& value, rapidjson::Document::AllocatorType& allocator);

NAKAMA_NAMESPACE_END
