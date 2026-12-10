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

#include <cstdint>
#include <map>
#include <memory>
#include <optional>
#include <string>
#include <variant>
#include <vector>

#include <nakama-cpp/NExport.h>
#include <nakama-cpp/NTypes.h>
#include <nakama-cpp/NTypes.gen.h>

NAKAMA_NAMESPACE_BEGIN



/// The type of chat channel.
enum class NRtChannelJoinType : int32_t {
    TYPE_UNSPECIFIED = 0, ///< Default case. Assumed as ROOM type.
    ROOM = 1, ///< A room which anyone can join to chat.
    DIRECT_MESSAGE = 2, ///< A private channel for 1-on-1 chat.
    GROUP = 3, ///< A channel for group chat.
};

/// The selection of possible error codes.
enum class NRtErrorCode : int32_t {
    RUNTIME_EXCEPTION = 0, ///< An unexpected result from the server.
    UNRECOGNIZED_PAYLOAD = 1, ///< The server received a message which is not recognised.
    MISSING_PAYLOAD = 2, ///< A message was expected but contains no content.
    BAD_INPUT = 3, ///< Fields in the message have an invalid format.
    MATCH_NOT_FOUND = 4, ///< The match id was not found.
    MATCH_JOIN_REJECTED = 5, ///< The match join was rejected.
    RUNTIME_FUNCTION_NOT_FOUND = 6, ///< The runtime function does not exist on the server.
    RUNTIME_FUNCTION_EXCEPTION = 7, ///< The runtime function executed with an error.
};





/// A user session associated to a stream, usually through a list operation or a join/leave event.
struct NRtUserPresence {
  /// The user this presence belongs to.
  std::string userId;
  /// A unique session ID identifying the particular connection, because the user may have many.
  std::string sessionId;
  /// The username for display purposes.
  std::string username;
  /// Whether this presence generates persistent data/messages, if applicable for the stream type.
  bool persistence = false;
  /// A user-set status message for this stream, if applicable.
  std::optional<std::string> status;

};
using NRtUserPresencePtr = std::shared_ptr<NRtUserPresence>;

/// A realtime chat channel.
struct NRtChannel {
  /// The ID of the channel.
  std::string id;
  /// A reference to the current user's presence in the channel.
  NRtUserPresence self_;
  /// The name of the chat room, or an empty string if this message was not sent through a chat room.
  std::string roomName;
  /// The ID of the group, or an empty string if this message was not sent through a group channel.
  std::string groupId;
  /// The ID of the first DM user, or an empty string if this message was not sent through a DM chat.
  std::string userIdOne;
  /// The ID of the second DM user, or an empty string if this message was not sent through a DM chat.
  std::string userIdTwo;
  /// The users currently in the channel.
  std::vector<NRtUserPresence> presences;

};
using NRtChannelPtr = std::shared_ptr<NRtChannel>;

/// Join operation for a realtime chat channel.
struct NRtChannelJoin {
  /// The user ID to DM with, group ID to chat with, or room channel name to join.
  std::string target;
  /// The type of the chat channel.
  int32_t type_ = 0;
  /// Whether messages sent on this channel should be persistent.
  std::optional<bool> persistence;
  /// Whether the user should appear in the channel's presence list and events.
  std::optional<bool> hidden;

};
using NRtChannelJoinPtr = std::shared_ptr<NRtChannelJoin>;

/// Leave a realtime channel.
struct NRtChannelLeave {
  /// The ID of the channel to leave.
  std::string channelId;

};
using NRtChannelLeavePtr = std::shared_ptr<NRtChannelLeave>;

/// A receipt reply from a channel message send operation.
struct NRtChannelMessageAck {
  /// The channel the message was sent to.
  std::string channelId;
  /// The unique ID assigned to the message.
  std::string messageId;
  /// The code representing a message type or category.
  std::optional<int32_t> code;
  /// Username of the message sender.
  std::string username;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the message was created.
  NTimestamp createTime = 0;
  /// The UNIX time (for gRPC clients) or ISO string (for REST clients) when the message was last updated.
  NTimestamp updateTime = 0;
  /// True if the message was persisted to the channel's history, false otherwise.
  std::optional<bool> persistent;
  /// The name of the chat room, or an empty string if this message was not sent through a chat room.
  std::string roomName;
  /// The ID of the group, or an empty string if this message was not sent through a group channel.
  std::string groupId;
  /// The ID of the first DM user, or an empty string if this message was not sent through a DM chat.
  std::string userIdOne;
  /// The ID of the second DM user, or an empty string if this message was not sent through a DM chat.
  std::string userIdTwo;

};
using NRtChannelMessageAckPtr = std::shared_ptr<NRtChannelMessageAck>;

/// Send a message to a realtime channel.
struct NRtChannelMessageSend {
  /// The channel to sent to.
  std::string channelId;
  /// Message content.
  std::string content;

};
using NRtChannelMessageSendPtr = std::shared_ptr<NRtChannelMessageSend>;

/// Update a message previously sent to a realtime channel.
struct NRtChannelMessageUpdate {
  /// The channel the message was sent to.
  std::string channelId;
  /// The ID assigned to the message to update.
  std::string messageId;
  /// New message content.
  std::string content;

};
using NRtChannelMessageUpdatePtr = std::shared_ptr<NRtChannelMessageUpdate>;

/// Remove a message previously sent to a realtime channel.
struct NRtChannelMessageRemove {
  /// The channel the message was sent to.
  std::string channelId;
  /// The ID assigned to the message to update.
  std::string messageId;

};
using NRtChannelMessageRemovePtr = std::shared_ptr<NRtChannelMessageRemove>;

/// A set of joins and leaves on a particular channel.
struct NRtChannelPresenceEvent {
  /// The channel identifier this event is for.
  std::string channelId;
  /// The name of the chat room, or an empty string if this message was not sent through a chat room.
  std::string roomName;
  /// The ID of the group, or an empty string if this message was not sent through a group channel.
  std::string groupId;
  /// The ID of the first DM user, or an empty string if this message was not sent through a DM chat.
  std::string userIdOne;
  /// The ID of the second DM user, or an empty string if this message was not sent through a DM chat.
  std::string userIdTwo;
  /// Presences joining the channel as part of this event, if any.
  std::vector<NRtUserPresence> joins;
  /// Presences leaving the channel as part of this event, if any.
  std::vector<NRtUserPresence> leaves;

};
using NRtChannelPresenceEventPtr = std::shared_ptr<NRtChannelPresenceEvent>;

/// A logical error which may occur on the server.
struct NRtError {
  /// The error code which should be one of "Error.Code" enums.
  int32_t code = 0;
  /// A message in English to help developers debug the response.
  std::string message;
  /// Additional error details which may be different for each response.
  std::map<std::string, std::string> context;

};
using NRtErrorPtr = std::shared_ptr<NRtError>;

/// A realtime match.
struct NRtMatch {
  /// The match unique ID.
  std::string matchId;
  /// True if it's an server-managed authoritative match, false otherwise.
  bool authoritative = false;
  /// Match label, if any.
  std::optional<std::string> label;
  /// The number of users currently in the match.
  int32_t size = 0;
  /// A reference to the current user's presence in the match.
  NRtUserPresence self_;
  /// The users currently in the match.
  std::vector<NRtUserPresence> presences;

};
using NRtMatchPtr = std::shared_ptr<NRtMatch>;

/// Create a new realtime match.
struct NRtMatchCreate {
  /// Optional name to use when creating the match.
  std::string name;

};
using NRtMatchCreatePtr = std::shared_ptr<NRtMatchCreate>;

/// Realtime match data received from the server.
struct NRtMatchData {
  /// The match unique ID.
  std::string matchId;
  /// A reference to the user presence that sent this data, if any.
  NRtUserPresence presence;
  /// Op code value.
  int64_t opCode = 0;
  /// Data payload, if any.
  NBytes data;
  /// True if this data was delivered reliably, false otherwise.
  bool reliable = false;

};
using NRtMatchDataPtr = std::shared_ptr<NRtMatchData>;

/// Send realtime match data to the server.
struct NRtMatchDataSend {
  /// The match unique ID.
  std::string matchId;
  /// Op code value.
  int64_t opCode = 0;
  /// Data payload, if any.
  NBytes data;
  /// True if the data should be sent reliably, false otherwise.
  bool reliable = false;
  /// List of presences in the match to deliver to, if filtering is required. Otherwise deliver to everyone in the match.
  std::vector<NRtUserPresence> presences;

};
using NRtMatchDataSendPtr = std::shared_ptr<NRtMatchDataSend>;

/// Join an existing realtime match.
struct NRtMatchJoin {
  /// An optional set of key-value metadata pairs to be passed to the match handler, if any.
  std::map<std::string, std::string> metadata;
  /// The match unique ID.
  std::string matchId;
  /// A matchmaking result token.
  std::string token;

};
using NRtMatchJoinPtr = std::shared_ptr<NRtMatchJoin>;

/// Leave a realtime match.
struct NRtMatchLeave {
  /// The match unique ID.
  std::string matchId;

};
using NRtMatchLeavePtr = std::shared_ptr<NRtMatchLeave>;

/// A set of joins and leaves on a particular realtime match.
struct NRtMatchPresenceEvent {
  /// The match unique ID.
  std::string matchId;
  /// User presences that have just joined the match.
  std::vector<NRtUserPresence> joins;
  /// User presences that have just left the match.
  std::vector<NRtUserPresence> leaves;

};
using NRtMatchPresenceEventPtr = std::shared_ptr<NRtMatchPresenceEvent>;

/// Start a new matchmaking process.
struct NRtMatchmakerAdd {
  /// Minimum total user count to match together.
  int32_t minCount = 0;
  /// Maximum total user count to match together.
  int32_t maxCount = 0;
  /// Filter query used to identify suitable users.
  std::string query;
  /// Optional multiple of the count that must be satisfied.
  std::optional<int32_t> countMultiple;
  /// String properties.
  std::map<std::string, std::string> stringProperties;
  /// Numeric properties.
  std::map<std::string, double> numericProperties;

};
using NRtMatchmakerAddPtr = std::shared_ptr<NRtMatchmakerAdd>;

/// 
struct NRtMatchmakerMatchedMatchmakerUser {
  /// User info.
  NRtUserPresence presence;
  /// Party identifier, if this user was matched as a party member.
  std::string partyId;
  /// String properties.
  std::map<std::string, std::string> stringProperties;
  /// Numeric properties.
  std::map<std::string, double> numericProperties;

};
using NRtMatchmakerMatchedMatchmakerUserPtr = std::shared_ptr<NRtMatchmakerMatchedMatchmakerUser>;

/// A successful matchmaking result.
struct NRtMatchmakerMatched {
  /// The matchmaking ticket that has completed.
  std::string ticket;
  /// A reference to the current user and their properties.
  NRtMatchmakerMatchedMatchmakerUser self_;
  /// The users that have been matched together, and information about their matchmaking data.
  std::vector<NRtMatchmakerMatchedMatchmakerUser> users;
  /// Match ID.
  std::string matchId;
  /// Match join token.
  std::string token;

};
using NRtMatchmakerMatchedPtr = std::shared_ptr<NRtMatchmakerMatched>;

/// Cancel an existing ongoing matchmaking process.
struct NRtMatchmakerRemove {
  /// The ticket to cancel.
  std::string ticket;

};
using NRtMatchmakerRemovePtr = std::shared_ptr<NRtMatchmakerRemove>;

/// A ticket representing a new matchmaking process.
struct NRtMatchmakerTicket {
  /// The ticket that can be used to cancel matchmaking.
  std::string ticket;

};
using NRtMatchmakerTicketPtr = std::shared_ptr<NRtMatchmakerTicket>;

/// A collection of zero or more notifications.
struct NRtNotifications {
  /// Collection of notifications.
  std::vector<NNotification> notifications;

};
using NRtNotificationsPtr = std::shared_ptr<NRtNotifications>;

/// A snapshot of statuses for some set of users.
struct NRtStatus {
  /// User statuses.
  std::vector<NRtUserPresence> presences;

};
using NRtStatusPtr = std::shared_ptr<NRtStatus>;

/// Start receiving status updates for some set of users.
struct NRtStatusFollow {
  /// User IDs to follow.
  std::vector<std::string> userIds;
  /// Usernames to follow.
  std::vector<std::string> usernames;

};
using NRtStatusFollowPtr = std::shared_ptr<NRtStatusFollow>;

/// A batch of status updates for a given user.
struct NRtStatusPresenceEvent {
  /// New statuses for the user.
  std::vector<NRtUserPresence> joins;
  /// Previous statuses for the user.
  std::vector<NRtUserPresence> leaves;

};
using NRtStatusPresenceEventPtr = std::shared_ptr<NRtStatusPresenceEvent>;

/// Stop receiving status updates for some set of users.
struct NRtStatusUnfollow {
  /// Users to unfollow.
  std::vector<std::string> userIds;

};
using NRtStatusUnfollowPtr = std::shared_ptr<NRtStatusUnfollow>;

/// Set the user's own status.
struct NRtStatusUpdate {
  /// Status string to set, if not present the user will appear offline.
  std::optional<std::string> status;

};
using NRtStatusUpdatePtr = std::shared_ptr<NRtStatusUpdate>;

/// Represents identifying information for a stream.
struct NRtStream {
  /// Mode identifies the type of stream.
  int32_t mode = 0;
  /// Subject is the primary identifier, if any.
  std::string subject;
  /// Subcontext is a secondary identifier, if any.
  std::string subcontext;
  /// The label is an arbitrary identifying string, if the stream has one.
  std::string label;

};
using NRtStreamPtr = std::shared_ptr<NRtStream>;

/// A data message delivered over a stream.
struct NRtStreamData {
  /// The stream this data message relates to.
  NRtStream stream;
  /// The sender, if any.
  NRtUserPresence sender;
  /// Arbitrary contents of the data message.
  std::string data;
  /// True if this data was delivered reliably, false otherwise.
  bool reliable = false;

};
using NRtStreamDataPtr = std::shared_ptr<NRtStreamData>;

/// A set of joins and leaves on a particular stream.
struct NRtStreamPresenceEvent {
  /// The stream this event relates to.
  NRtStream stream;
  /// Presences joining the stream as part of this event, if any.
  std::vector<NRtUserPresence> joins;
  /// Presences leaving the stream as part of this event, if any.
  std::vector<NRtUserPresence> leaves;

};
using NRtStreamPresenceEventPtr = std::shared_ptr<NRtStreamPresenceEvent>;

/// Application-level heartbeat and connection check.
struct NRtPing {

};
using NRtPingPtr = std::shared_ptr<NRtPing>;

/// Application-level heartbeat and connection check response.
struct NRtPong {

};
using NRtPongPtr = std::shared_ptr<NRtPong>;

/// Incoming information about a party.
struct NRtParty {
  /// Unique party identifier.
  std::string partyId;
  /// Open flag.
  bool open = false;
  /// Hidden flag.
  bool hidden = false;
  /// Maximum number of party members.
  int32_t maxSize = 0;
  /// Self.
  NRtUserPresence self_;
  /// Leader.
  NRtUserPresence leader;
  /// Label for party listing.
  std::string label;
  /// All current party members.
  std::vector<NRtUserPresence> presences;

};
using NRtPartyPtr = std::shared_ptr<NRtParty>;

/// Create a party.
struct NRtPartyCreate {
  /// Whether or not the party will require join requests to be approved by the party leader.
  bool open = false;
  /// Maximum number of party members.
  int32_t maxSize = 0;
  /// Label
  std::string label;
  /// Whether the party is visible in party listings.
  bool hidden = false;

};
using NRtPartyCreatePtr = std::shared_ptr<NRtPartyCreate>;

/// Join a party, or request to join if the party is not open.
struct NRtPartyJoin {
  /// Party ID to join.
  std::string partyId;

};
using NRtPartyJoinPtr = std::shared_ptr<NRtPartyJoin>;

/// Leave a party.
struct NRtPartyLeave {
  /// Party ID to leave.
  std::string partyId;

};
using NRtPartyLeavePtr = std::shared_ptr<NRtPartyLeave>;

/// Promote a new party leader.
struct NRtPartyPromote {
  /// Party ID to promote a new leader for.
  std::string partyId;
  /// The presence of an existing party member to promote as the new leader.
  NRtUserPresence presence;

};
using NRtPartyPromotePtr = std::shared_ptr<NRtPartyPromote>;

/// Announcement of a new party leader.
struct NRtPartyLeader {
  /// Party ID to announce the new leader for.
  std::string partyId;
  /// The presence of the new party leader.
  NRtUserPresence presence;

};
using NRtPartyLeaderPtr = std::shared_ptr<NRtPartyLeader>;

/// Accept a request to join.
struct NRtPartyAccept {
  /// Party ID to accept a join request for.
  std::string partyId;
  /// The presence to accept as a party member.
  NRtUserPresence presence;

};
using NRtPartyAcceptPtr = std::shared_ptr<NRtPartyAccept>;

/// Kick a party member, or decline a request to join.
struct NRtPartyRemove {
  /// Party ID to remove/reject from.
  std::string partyId;
  /// The presence to remove or reject.
  NRtUserPresence presence;

};
using NRtPartyRemovePtr = std::shared_ptr<NRtPartyRemove>;

/// End a party, kicking all party members and closing it.
struct NRtPartyClose {
  /// Party ID to close.
  std::string partyId;

};
using NRtPartyClosePtr = std::shared_ptr<NRtPartyClose>;

/// Request a list of pending join requests for a party.
struct NRtPartyJoinRequestList {
  /// Party ID to get a list of join requests for.
  std::string partyId;

};
using NRtPartyJoinRequestListPtr = std::shared_ptr<NRtPartyJoinRequestList>;

/// Incoming notification for one or more new presences attempting to join the party.
struct NRtPartyJoinRequest {
  /// Party ID these presences are attempting to join.
  std::string partyId;
  /// Presences attempting to join.
  std::vector<NRtUserPresence> presences;

};
using NRtPartyJoinRequestPtr = std::shared_ptr<NRtPartyJoinRequest>;

/// Begin matchmaking as a party.
struct NRtPartyMatchmakerAdd {
  /// Party ID.
  std::string partyId;
  /// Minimum total user count to match together.
  int32_t minCount = 0;
  /// Maximum total user count to match together.
  int32_t maxCount = 0;
  /// Filter query used to identify suitable users.
  std::string query;
  /// Optional multiple of the count that must be satisfied.
  std::optional<int32_t> countMultiple;
  /// String properties.
  std::map<std::string, std::string> stringProperties;
  /// Numeric properties.
  std::map<std::string, double> numericProperties;

};
using NRtPartyMatchmakerAddPtr = std::shared_ptr<NRtPartyMatchmakerAdd>;

/// Cancel a party matchmaking process using a ticket.
struct NRtPartyMatchmakerRemove {
  /// Party ID.
  std::string partyId;
  /// The ticket to cancel.
  std::string ticket;

};
using NRtPartyMatchmakerRemovePtr = std::shared_ptr<NRtPartyMatchmakerRemove>;

/// A response from starting a new party matchmaking process.
struct NRtPartyMatchmakerTicket {
  /// Party ID.
  std::string partyId;
  /// The ticket that can be used to cancel matchmaking.
  std::string ticket;

};
using NRtPartyMatchmakerTicketPtr = std::shared_ptr<NRtPartyMatchmakerTicket>;

/// Incoming party data delivered from the server.
struct NRtPartyData {
  /// The party ID.
  std::string partyId;
  /// A reference to the user presence that sent this data, if any.
  NRtUserPresence presence;
  /// Op code value.
  int64_t opCode = 0;
  /// Data payload, if any.
  NBytes data;

};
using NRtPartyDataPtr = std::shared_ptr<NRtPartyData>;

/// Send data to a party.
struct NRtPartyDataSend {
  /// Party ID to send to.
  std::string partyId;
  /// Op code value.
  int64_t opCode = 0;
  /// Data payload, if any.
  NBytes data;

};
using NRtPartyDataSendPtr = std::shared_ptr<NRtPartyDataSend>;

/// Presence update for a particular party.
struct NRtPartyPresenceEvent {
  /// The party ID.
  std::string partyId;
  /// User presences that have just joined the party.
  std::vector<NRtUserPresence> joins;
  /// User presences that have just left the party.
  std::vector<NRtUserPresence> leaves;

};
using NRtPartyPresenceEventPtr = std::shared_ptr<NRtPartyPresenceEvent>;

/// Update a party label.
struct NRtPartyUpdate {
  /// Party ID.
  std::string partyId;
  /// Label to set.
  std::string label;
  /// Change the party to open or closed.
  bool open = false;
  /// Whether the party is visible in party listings.
  bool hidden = false;

};
using NRtPartyUpdatePtr = std::shared_ptr<NRtPartyUpdate>;


NAKAMA_NAMESPACE_END
