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

#include "NRtTypes.proto.gen.h"

#include <map>
#include <string>

NAKAMA_NAMESPACE_BEGIN

namespace {

[[maybe_unused]] NTimestamp timestampFromProto(const ::google::protobuf::Timestamp& proto) {
    return static_cast<NTimestamp>(proto.seconds()) * 1000 + static_cast<NTimestamp>(proto.nanos() / 1000000);
}

[[maybe_unused]] void structFromProto(const ::google::protobuf::Struct& proto, std::map<std::string, NVariant>& result) {
    for (const auto& pair : proto.fields()) {
        switch (pair.second.kind_case()) {
            case ::google::protobuf::Value::kStringValue: result[pair.first] = pair.second.string_value(); break;
            case ::google::protobuf::Value::kNumberValue: result[pair.first] = pair.second.number_value(); break;
            case ::google::protobuf::Value::kBoolValue: result[pair.first] = pair.second.bool_value(); break;
            default: break;
        }
    }
}

} // namespace


void fromProto(const ::nakama::realtime::UserPresence& proto, [[maybe_unused]] NRtUserPresence& result) {
    result.userId = static_cast<decltype(result.userId)>(proto.user_id());
    result.sessionId = static_cast<decltype(result.sessionId)>(proto.session_id());
    result.username = static_cast<decltype(result.username)>(proto.username());
    result.persistence = static_cast<decltype(result.persistence)>(proto.persistence());
    if (proto.has_status()) result.status = proto.status().value();
}

void fromProto(const ::nakama::realtime::Channel& proto, [[maybe_unused]] NRtChannel& result) {
    result.id = static_cast<decltype(result.id)>(proto.id());
    if (proto.has_self()) fromProto(proto.self(), result.self_);
    result.roomName = static_cast<decltype(result.roomName)>(proto.room_name());
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    result.userIdOne = static_cast<decltype(result.userIdOne)>(proto.user_id_one());
    result.userIdTwo = static_cast<decltype(result.userIdTwo)>(proto.user_id_two());
    for (const auto& item : proto.presences()) {
        fromProto(item, result.presences.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::ChannelJoin& proto, [[maybe_unused]] NRtChannelJoin& result) {
    result.target = static_cast<decltype(result.target)>(proto.target());
    result.type_ = static_cast<decltype(result.type_)>(proto.type());
    if (proto.has_persistence()) result.persistence = static_cast<typename decltype(result.persistence)::value_type>(proto.persistence().value());
    if (proto.has_hidden()) result.hidden = static_cast<typename decltype(result.hidden)::value_type>(proto.hidden().value());
}

void fromProto(const ::nakama::realtime::ChannelLeave& proto, [[maybe_unused]] NRtChannelLeave& result) {
    result.channelId = static_cast<decltype(result.channelId)>(proto.channel_id());
}

void fromProto(const ::nakama::realtime::ChannelMessageAck& proto, [[maybe_unused]] NRtChannelMessageAck& result) {
    result.channelId = static_cast<decltype(result.channelId)>(proto.channel_id());
    result.messageId = static_cast<decltype(result.messageId)>(proto.message_id());
    if (proto.has_code()) result.code = static_cast<typename decltype(result.code)::value_type>(proto.code().value());
    result.username = static_cast<decltype(result.username)>(proto.username());
    if (proto.has_create_time()) result.createTime = timestampFromProto(proto.create_time());
    if (proto.has_update_time()) result.updateTime = timestampFromProto(proto.update_time());
    if (proto.has_persistent()) result.persistent = static_cast<typename decltype(result.persistent)::value_type>(proto.persistent().value());
    result.roomName = static_cast<decltype(result.roomName)>(proto.room_name());
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    result.userIdOne = static_cast<decltype(result.userIdOne)>(proto.user_id_one());
    result.userIdTwo = static_cast<decltype(result.userIdTwo)>(proto.user_id_two());
}

void fromProto(const ::nakama::realtime::ChannelMessageSend& proto, [[maybe_unused]] NRtChannelMessageSend& result) {
    result.channelId = static_cast<decltype(result.channelId)>(proto.channel_id());
    result.content = static_cast<decltype(result.content)>(proto.content());
}

void fromProto(const ::nakama::realtime::ChannelMessageUpdate& proto, [[maybe_unused]] NRtChannelMessageUpdate& result) {
    result.channelId = static_cast<decltype(result.channelId)>(proto.channel_id());
    result.messageId = static_cast<decltype(result.messageId)>(proto.message_id());
    result.content = static_cast<decltype(result.content)>(proto.content());
}

void fromProto(const ::nakama::realtime::ChannelMessageRemove& proto, [[maybe_unused]] NRtChannelMessageRemove& result) {
    result.channelId = static_cast<decltype(result.channelId)>(proto.channel_id());
    result.messageId = static_cast<decltype(result.messageId)>(proto.message_id());
}

void fromProto(const ::nakama::realtime::ChannelPresenceEvent& proto, [[maybe_unused]] NRtChannelPresenceEvent& result) {
    result.channelId = static_cast<decltype(result.channelId)>(proto.channel_id());
    result.roomName = static_cast<decltype(result.roomName)>(proto.room_name());
    result.groupId = static_cast<decltype(result.groupId)>(proto.group_id());
    result.userIdOne = static_cast<decltype(result.userIdOne)>(proto.user_id_one());
    result.userIdTwo = static_cast<decltype(result.userIdTwo)>(proto.user_id_two());
    for (const auto& item : proto.joins()) {
        fromProto(item, result.joins.emplace_back());
    }
    for (const auto& item : proto.leaves()) {
        fromProto(item, result.leaves.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::Error& proto, [[maybe_unused]] NRtError& result) {
    result.code = static_cast<decltype(result.code)>(proto.code());
    result.message = static_cast<decltype(result.message)>(proto.message());
    for (const auto& pair : proto.context()) {
        result.context[pair.first] = static_cast<typename decltype(result.context)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::realtime::Match& proto, [[maybe_unused]] NRtMatch& result) {
    result.matchId = static_cast<decltype(result.matchId)>(proto.match_id());
    result.authoritative = static_cast<decltype(result.authoritative)>(proto.authoritative());
    if (proto.has_label()) result.label = proto.label().value();
    result.size = static_cast<decltype(result.size)>(proto.size());
    if (proto.has_self()) fromProto(proto.self(), result.self_);
    for (const auto& item : proto.presences()) {
        fromProto(item, result.presences.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::MatchCreate& proto, [[maybe_unused]] NRtMatchCreate& result) {
    result.name = static_cast<decltype(result.name)>(proto.name());
}

void fromProto(const ::nakama::realtime::MatchData& proto, [[maybe_unused]] NRtMatchData& result) {
    result.matchId = static_cast<decltype(result.matchId)>(proto.match_id());
    if (proto.has_presence()) fromProto(proto.presence(), result.presence);
    result.opCode = static_cast<decltype(result.opCode)>(proto.op_code());
    result.data = static_cast<decltype(result.data)>(proto.data());
    result.reliable = static_cast<decltype(result.reliable)>(proto.reliable());
}

void fromProto(const ::nakama::realtime::MatchDataSend& proto, [[maybe_unused]] NRtMatchDataSend& result) {
    result.matchId = static_cast<decltype(result.matchId)>(proto.match_id());
    result.opCode = static_cast<decltype(result.opCode)>(proto.op_code());
    result.data = static_cast<decltype(result.data)>(proto.data());
    result.reliable = static_cast<decltype(result.reliable)>(proto.reliable());
    for (const auto& item : proto.presences()) {
        fromProto(item, result.presences.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::MatchJoin& proto, [[maybe_unused]] NRtMatchJoin& result) {
    for (const auto& pair : proto.metadata()) {
        result.metadata[pair.first] = static_cast<typename decltype(result.metadata)::mapped_type>(pair.second);
    }
    result.matchId = static_cast<decltype(result.matchId)>(proto.match_id());
    result.token = static_cast<decltype(result.token)>(proto.token());
}

void fromProto(const ::nakama::realtime::MatchLeave& proto, [[maybe_unused]] NRtMatchLeave& result) {
    result.matchId = static_cast<decltype(result.matchId)>(proto.match_id());
}

void fromProto(const ::nakama::realtime::MatchPresenceEvent& proto, [[maybe_unused]] NRtMatchPresenceEvent& result) {
    result.matchId = static_cast<decltype(result.matchId)>(proto.match_id());
    for (const auto& item : proto.joins()) {
        fromProto(item, result.joins.emplace_back());
    }
    for (const auto& item : proto.leaves()) {
        fromProto(item, result.leaves.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::MatchmakerAdd& proto, [[maybe_unused]] NRtMatchmakerAdd& result) {
    result.minCount = static_cast<decltype(result.minCount)>(proto.min_count());
    result.maxCount = static_cast<decltype(result.maxCount)>(proto.max_count());
    result.query = static_cast<decltype(result.query)>(proto.query());
    if (proto.has_count_multiple()) result.countMultiple = static_cast<typename decltype(result.countMultiple)::value_type>(proto.count_multiple().value());
    for (const auto& pair : proto.string_properties()) {
        result.stringProperties[pair.first] = static_cast<typename decltype(result.stringProperties)::mapped_type>(pair.second);
    }
    for (const auto& pair : proto.numeric_properties()) {
        result.numericProperties[pair.first] = static_cast<typename decltype(result.numericProperties)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::realtime::MatchmakerMatched_MatchmakerUser& proto, [[maybe_unused]] NRtMatchmakerMatchedMatchmakerUser& result) {
    if (proto.has_presence()) fromProto(proto.presence(), result.presence);
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    for (const auto& pair : proto.string_properties()) {
        result.stringProperties[pair.first] = static_cast<typename decltype(result.stringProperties)::mapped_type>(pair.second);
    }
    for (const auto& pair : proto.numeric_properties()) {
        result.numericProperties[pair.first] = static_cast<typename decltype(result.numericProperties)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::realtime::MatchmakerMatched& proto, [[maybe_unused]] NRtMatchmakerMatched& result) {
    result.ticket = static_cast<decltype(result.ticket)>(proto.ticket());
    if (proto.has_self()) fromProto(proto.self(), result.self_);
    for (const auto& item : proto.users()) {
        fromProto(item, result.users.emplace_back());
    }
    result.matchId = static_cast<decltype(result.matchId)>(proto.match_id());
    result.token = static_cast<decltype(result.token)>(proto.token());
}

void fromProto(const ::nakama::realtime::MatchmakerRemove& proto, [[maybe_unused]] NRtMatchmakerRemove& result) {
    result.ticket = static_cast<decltype(result.ticket)>(proto.ticket());
}

void fromProto(const ::nakama::realtime::MatchmakerTicket& proto, [[maybe_unused]] NRtMatchmakerTicket& result) {
    result.ticket = static_cast<decltype(result.ticket)>(proto.ticket());
}

void fromProto(const ::nakama::realtime::Notifications& proto, [[maybe_unused]] NRtNotifications& result) {
    for (const auto& item : proto.notifications()) {
        fromProto(item, result.notifications.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::Status& proto, [[maybe_unused]] NRtStatus& result) {
    for (const auto& item : proto.presences()) {
        fromProto(item, result.presences.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::StatusFollow& proto, [[maybe_unused]] NRtStatusFollow& result) {
    for (const auto& item : proto.user_ids()) {
        result.userIds.push_back(static_cast<typename decltype(result.userIds)::value_type>(item));
    }
    for (const auto& item : proto.usernames()) {
        result.usernames.push_back(static_cast<typename decltype(result.usernames)::value_type>(item));
    }
}

void fromProto(const ::nakama::realtime::StatusPresenceEvent& proto, [[maybe_unused]] NRtStatusPresenceEvent& result) {
    for (const auto& item : proto.joins()) {
        fromProto(item, result.joins.emplace_back());
    }
    for (const auto& item : proto.leaves()) {
        fromProto(item, result.leaves.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::StatusUnfollow& proto, [[maybe_unused]] NRtStatusUnfollow& result) {
    for (const auto& item : proto.user_ids()) {
        result.userIds.push_back(static_cast<typename decltype(result.userIds)::value_type>(item));
    }
}

void fromProto(const ::nakama::realtime::StatusUpdate& proto, [[maybe_unused]] NRtStatusUpdate& result) {
    if (proto.has_status()) result.status = proto.status().value();
}

void fromProto(const ::nakama::realtime::Stream& proto, [[maybe_unused]] NRtStream& result) {
    result.mode = static_cast<decltype(result.mode)>(proto.mode());
    result.subject = static_cast<decltype(result.subject)>(proto.subject());
    result.subcontext = static_cast<decltype(result.subcontext)>(proto.subcontext());
    result.label = static_cast<decltype(result.label)>(proto.label());
}

void fromProto(const ::nakama::realtime::StreamData& proto, [[maybe_unused]] NRtStreamData& result) {
    if (proto.has_stream()) fromProto(proto.stream(), result.stream);
    if (proto.has_sender()) fromProto(proto.sender(), result.sender);
    result.data = static_cast<decltype(result.data)>(proto.data());
    result.reliable = static_cast<decltype(result.reliable)>(proto.reliable());
}

void fromProto(const ::nakama::realtime::StreamPresenceEvent& proto, [[maybe_unused]] NRtStreamPresenceEvent& result) {
    if (proto.has_stream()) fromProto(proto.stream(), result.stream);
    for (const auto& item : proto.joins()) {
        fromProto(item, result.joins.emplace_back());
    }
    for (const auto& item : proto.leaves()) {
        fromProto(item, result.leaves.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::Ping& proto, [[maybe_unused]] NRtPing& result) {
}

void fromProto(const ::nakama::realtime::Pong& proto, [[maybe_unused]] NRtPong& result) {
}

void fromProto(const ::nakama::realtime::Party& proto, [[maybe_unused]] NRtParty& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    result.open = static_cast<decltype(result.open)>(proto.open());
    result.hidden = static_cast<decltype(result.hidden)>(proto.hidden());
    result.maxSize = static_cast<decltype(result.maxSize)>(proto.max_size());
    if (proto.has_self()) fromProto(proto.self(), result.self_);
    if (proto.has_leader()) fromProto(proto.leader(), result.leader);
    result.label = static_cast<decltype(result.label)>(proto.label());
    for (const auto& item : proto.presences()) {
        fromProto(item, result.presences.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::PartyCreate& proto, [[maybe_unused]] NRtPartyCreate& result) {
    result.open = static_cast<decltype(result.open)>(proto.open());
    result.maxSize = static_cast<decltype(result.maxSize)>(proto.max_size());
    result.label = static_cast<decltype(result.label)>(proto.label());
    result.hidden = static_cast<decltype(result.hidden)>(proto.hidden());
}

void fromProto(const ::nakama::realtime::PartyJoin& proto, [[maybe_unused]] NRtPartyJoin& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
}

void fromProto(const ::nakama::realtime::PartyLeave& proto, [[maybe_unused]] NRtPartyLeave& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
}

void fromProto(const ::nakama::realtime::PartyPromote& proto, [[maybe_unused]] NRtPartyPromote& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    if (proto.has_presence()) fromProto(proto.presence(), result.presence);
}

void fromProto(const ::nakama::realtime::PartyLeader& proto, [[maybe_unused]] NRtPartyLeader& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    if (proto.has_presence()) fromProto(proto.presence(), result.presence);
}

void fromProto(const ::nakama::realtime::PartyAccept& proto, [[maybe_unused]] NRtPartyAccept& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    if (proto.has_presence()) fromProto(proto.presence(), result.presence);
}

void fromProto(const ::nakama::realtime::PartyRemove& proto, [[maybe_unused]] NRtPartyRemove& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    if (proto.has_presence()) fromProto(proto.presence(), result.presence);
}

void fromProto(const ::nakama::realtime::PartyClose& proto, [[maybe_unused]] NRtPartyClose& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
}

void fromProto(const ::nakama::realtime::PartyJoinRequestList& proto, [[maybe_unused]] NRtPartyJoinRequestList& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
}

void fromProto(const ::nakama::realtime::PartyJoinRequest& proto, [[maybe_unused]] NRtPartyJoinRequest& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    for (const auto& item : proto.presences()) {
        fromProto(item, result.presences.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::PartyMatchmakerAdd& proto, [[maybe_unused]] NRtPartyMatchmakerAdd& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    result.minCount = static_cast<decltype(result.minCount)>(proto.min_count());
    result.maxCount = static_cast<decltype(result.maxCount)>(proto.max_count());
    result.query = static_cast<decltype(result.query)>(proto.query());
    if (proto.has_count_multiple()) result.countMultiple = static_cast<typename decltype(result.countMultiple)::value_type>(proto.count_multiple().value());
    for (const auto& pair : proto.string_properties()) {
        result.stringProperties[pair.first] = static_cast<typename decltype(result.stringProperties)::mapped_type>(pair.second);
    }
    for (const auto& pair : proto.numeric_properties()) {
        result.numericProperties[pair.first] = static_cast<typename decltype(result.numericProperties)::mapped_type>(pair.second);
    }
}

void fromProto(const ::nakama::realtime::PartyMatchmakerRemove& proto, [[maybe_unused]] NRtPartyMatchmakerRemove& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    result.ticket = static_cast<decltype(result.ticket)>(proto.ticket());
}

void fromProto(const ::nakama::realtime::PartyMatchmakerTicket& proto, [[maybe_unused]] NRtPartyMatchmakerTicket& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    result.ticket = static_cast<decltype(result.ticket)>(proto.ticket());
}

void fromProto(const ::nakama::realtime::PartyData& proto, [[maybe_unused]] NRtPartyData& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    if (proto.has_presence()) fromProto(proto.presence(), result.presence);
    result.opCode = static_cast<decltype(result.opCode)>(proto.op_code());
    result.data = static_cast<decltype(result.data)>(proto.data());
}

void fromProto(const ::nakama::realtime::PartyDataSend& proto, [[maybe_unused]] NRtPartyDataSend& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    result.opCode = static_cast<decltype(result.opCode)>(proto.op_code());
    result.data = static_cast<decltype(result.data)>(proto.data());
}

void fromProto(const ::nakama::realtime::PartyPresenceEvent& proto, [[maybe_unused]] NRtPartyPresenceEvent& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    for (const auto& item : proto.joins()) {
        fromProto(item, result.joins.emplace_back());
    }
    for (const auto& item : proto.leaves()) {
        fromProto(item, result.leaves.emplace_back());
    }
}

void fromProto(const ::nakama::realtime::PartyUpdate& proto, [[maybe_unused]] NRtPartyUpdate& result) {
    result.partyId = static_cast<decltype(result.partyId)>(proto.party_id());
    result.label = static_cast<decltype(result.label)>(proto.label());
    result.open = static_cast<decltype(result.open)>(proto.open());
    result.hidden = static_cast<decltype(result.hidden)>(proto.hidden());
}

NAKAMA_NAMESPACE_END
