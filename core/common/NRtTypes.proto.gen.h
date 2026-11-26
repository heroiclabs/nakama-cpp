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

#include <nakama-cpp/NRtTypes.gen.h>
#include "NTypes.proto.gen.h"
#include "rtapi/realtime.pb.h"

NAKAMA_NAMESPACE_BEGIN

void fromProto(const ::nakama::realtime::UserPresence& proto, NRtUserPresence& result);
void fromProto(const ::nakama::realtime::Channel& proto, NRtChannel& result);
void fromProto(const ::nakama::realtime::ChannelJoin& proto, NRtChannelJoin& result);
void fromProto(const ::nakama::realtime::ChannelLeave& proto, NRtChannelLeave& result);
void fromProto(const ::nakama::realtime::ChannelMessageAck& proto, NRtChannelMessageAck& result);
void fromProto(const ::nakama::realtime::ChannelMessageSend& proto, NRtChannelMessageSend& result);
void fromProto(const ::nakama::realtime::ChannelMessageUpdate& proto, NRtChannelMessageUpdate& result);
void fromProto(const ::nakama::realtime::ChannelMessageRemove& proto, NRtChannelMessageRemove& result);
void fromProto(const ::nakama::realtime::ChannelPresenceEvent& proto, NRtChannelPresenceEvent& result);
void fromProto(const ::nakama::realtime::Error& proto, NRtError& result);
void fromProto(const ::nakama::realtime::Match& proto, NRtMatch& result);
void fromProto(const ::nakama::realtime::MatchCreate& proto, NRtMatchCreate& result);
void fromProto(const ::nakama::realtime::MatchData& proto, NRtMatchData& result);
void fromProto(const ::nakama::realtime::MatchDataSend& proto, NRtMatchDataSend& result);
void fromProto(const ::nakama::realtime::MatchJoin& proto, NRtMatchJoin& result);
void fromProto(const ::nakama::realtime::MatchLeave& proto, NRtMatchLeave& result);
void fromProto(const ::nakama::realtime::MatchPresenceEvent& proto, NRtMatchPresenceEvent& result);
void fromProto(const ::nakama::realtime::MatchmakerAdd& proto, NRtMatchmakerAdd& result);
void fromProto(const ::nakama::realtime::MatchmakerMatched_MatchmakerUser& proto, NRtMatchmakerMatchedMatchmakerUser& result);
void fromProto(const ::nakama::realtime::MatchmakerMatched& proto, NRtMatchmakerMatched& result);
void fromProto(const ::nakama::realtime::MatchmakerRemove& proto, NRtMatchmakerRemove& result);
void fromProto(const ::nakama::realtime::MatchmakerTicket& proto, NRtMatchmakerTicket& result);
void fromProto(const ::nakama::realtime::Notifications& proto, NRtNotifications& result);
void fromProto(const ::nakama::realtime::Status& proto, NRtStatus& result);
void fromProto(const ::nakama::realtime::StatusFollow& proto, NRtStatusFollow& result);
void fromProto(const ::nakama::realtime::StatusPresenceEvent& proto, NRtStatusPresenceEvent& result);
void fromProto(const ::nakama::realtime::StatusUnfollow& proto, NRtStatusUnfollow& result);
void fromProto(const ::nakama::realtime::StatusUpdate& proto, NRtStatusUpdate& result);
void fromProto(const ::nakama::realtime::Stream& proto, NRtStream& result);
void fromProto(const ::nakama::realtime::StreamData& proto, NRtStreamData& result);
void fromProto(const ::nakama::realtime::StreamPresenceEvent& proto, NRtStreamPresenceEvent& result);
void fromProto(const ::nakama::realtime::Ping& proto, NRtPing& result);
void fromProto(const ::nakama::realtime::Pong& proto, NRtPong& result);
void fromProto(const ::nakama::realtime::Party& proto, NRtParty& result);
void fromProto(const ::nakama::realtime::PartyCreate& proto, NRtPartyCreate& result);
void fromProto(const ::nakama::realtime::PartyJoin& proto, NRtPartyJoin& result);
void fromProto(const ::nakama::realtime::PartyLeave& proto, NRtPartyLeave& result);
void fromProto(const ::nakama::realtime::PartyPromote& proto, NRtPartyPromote& result);
void fromProto(const ::nakama::realtime::PartyLeader& proto, NRtPartyLeader& result);
void fromProto(const ::nakama::realtime::PartyAccept& proto, NRtPartyAccept& result);
void fromProto(const ::nakama::realtime::PartyRemove& proto, NRtPartyRemove& result);
void fromProto(const ::nakama::realtime::PartyClose& proto, NRtPartyClose& result);
void fromProto(const ::nakama::realtime::PartyJoinRequestList& proto, NRtPartyJoinRequestList& result);
void fromProto(const ::nakama::realtime::PartyJoinRequest& proto, NRtPartyJoinRequest& result);
void fromProto(const ::nakama::realtime::PartyMatchmakerAdd& proto, NRtPartyMatchmakerAdd& result);
void fromProto(const ::nakama::realtime::PartyMatchmakerRemove& proto, NRtPartyMatchmakerRemove& result);
void fromProto(const ::nakama::realtime::PartyMatchmakerTicket& proto, NRtPartyMatchmakerTicket& result);
void fromProto(const ::nakama::realtime::PartyData& proto, NRtPartyData& result);
void fromProto(const ::nakama::realtime::PartyDataSend& proto, NRtPartyDataSend& result);
void fromProto(const ::nakama::realtime::PartyPresenceEvent& proto, NRtPartyPresenceEvent& result);
void fromProto(const ::nakama::realtime::PartyUpdate& proto, NRtPartyUpdate& result);

NAKAMA_NAMESPACE_END
