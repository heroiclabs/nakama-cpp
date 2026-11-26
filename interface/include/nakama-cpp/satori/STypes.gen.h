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

#ifndef SATORI_NAMESPACE
    #define SATORI_NAMESPACE        Satori
    #define SATORI_NAMESPACE_BEGIN  namespace SATORI_NAMESPACE {
    #define SATORI_NAMESPACE_END    }
#endif

SATORI_NAMESPACE_BEGIN

/// UNIX time in milliseconds.
using STimestamp = uint64_t;

/// Array of bytes.
using SBytes = std::string;

/// An HTTP request produced by the Satori low-level API builders.
struct SApiRequest {
    std::string verb;
    std::string url;
    std::string body;
};

/// A dynamically-typed JSON value (used for google.protobuf.Struct fields).
using SVariant = std::variant<std::string, bool, int32_t, double>;

SATORI_NAMESPACE_END

SATORI_NAMESPACE_BEGIN



/// 
enum class SFlagValueChangeReasonType : int32_t {
    UNKNOWN = 0, ///< 
    FLAG_VARIANT = 1, ///< 
    LIVE_EVENT = 2, ///< 
    EXPERIMENT = 3, ///< 
};

/// 
enum class SFlagOverrideType : int32_t {
    FLAG = 0, ///< 
    FLAG_VARIANT = 1, ///< 
    LIVE_EVENT_FLAG = 2, ///< 
    LIVE_EVENT_FLAG_VARIANT = 3, ///< 
    EXPERIMENT_PHASE_VARIANT_FLAG = 4, ///< 
};

/// The status variants of a live event.
enum class SLiveEventStatus : int32_t {
    UNKNOWN = 0, ///< 
    ACTIVE = 1, ///< 
    UPCOMING = 2, ///< 
    TERMINATED = 3, ///< 
};





/// Log out a session, invalidate a refresh token, or log out all sessions/refresh tokens for a user.
struct SAuthenticateLogoutRequest {
  /// Session token to log out.
  std::string token;
  /// Refresh token to invalidate.
  std::string refreshToken;

};
using SAuthenticateLogoutRequestPtr = std::shared_ptr<SAuthenticateLogoutRequest>;

/// Authenticate against the server with a refresh token.
struct SAuthenticateRefreshRequest {
  /// Refresh token.
  std::string refreshToken;

};
using SAuthenticateRefreshRequestPtr = std::shared_ptr<SAuthenticateRefreshRequest>;

/// Authentication request
struct SAuthenticateRequest {
  /// Identity ID. Must be between eight and 128 characters (inclusive). Must be an alphanumeric string with only underscores and hyphens allowed.
  std::string id;
  /// Optional no_session modifies the request to only create/update an identity without creating a new session. If set to 'true' the response won't include a token and a refresh token.
  bool noSession = false;
  /// Optional default properties to update with this call. If not set, properties are left as they are on the server.
  std::map<std::string, std::string> default_;
  /// Optional custom properties to update with this call. If not set, properties are left as they are on the server.
  std::map<std::string, std::string> custom;

};
using SAuthenticateRequestPtr = std::shared_ptr<SAuthenticateRequest>;

/// A single event. Usually, but not necessarily, part of a batch.
struct SEvent {
  /// Event name.
  std::string name;
  /// Optional event ID assigned by the client, used to de-duplicate in retransmission scenarios. If not supplied the server will assign a randomly generated unique event identifier.
  std::string id;
  /// Optional value.
  std::string value;
  /// The time when the event was triggered on the producer side.
  STimestamp timestamp = 0;
  /// The identity id associated with the event. Ignored if the event is published as part of a session.
  std::string identityId;
  /// The session id associated with the event. Ignored if the event is published as part of a session.
  std::string sessionId;
  /// The session issued at associated with the event. Ignored if the event is published as part of a session.
  int64_t sessionIssuedAt = 0;
  /// The session expires at associated with the event. Ignored if the event is published as part of a session.
  int64_t sessionExpiresAt = 0;
  /// Event metadata, if any.
  std::map<std::string, std::string> metadata;

};
using SEventPtr = std::shared_ptr<SEvent>;

/// Publish an event to the server
struct SEventRequest {
  /// Some number of events produced by a client.
  std::vector<SEvent> events;

};
using SEventRequestPtr = std::shared_ptr<SEventRequest>;

/// An experiment that this user is partaking.
struct SExperiment {
  /// Experiment name
  std::string name;
  /// Value associated with this Experiment.
  std::string value;
  /// Experiment Phase name
  std::string phaseName;
  /// Experiment Phase Variant name
  std::string phaseVariantName;
  /// The labels associated with this experiment.
  std::vector<std::string> labels;
  /// The names of the feature flags this experiment overrides.
  std::vector<std::string> flagNames;

};
using SExperimentPtr = std::shared_ptr<SExperiment>;

/// All experiments that this identity is involved with.
struct SExperimentList {
  /// All experiments for this identity.
  std::vector<SExperiment> experiments;

};
using SExperimentListPtr = std::shared_ptr<SExperimentList>;

/// 
struct SFlagValueChangeReason {
  /// The type of the configuration that declared the override.
  SFlagValueChangeReasonType type_ = static_cast<SFlagValueChangeReasonType>(0);
  /// The name of the configuration that overrides the flag value.
  std::string name;
  /// The variant name of the configuration that overrides the flag value.
  std::string variantName;

};
using SFlagValueChangeReasonPtr = std::shared_ptr<SFlagValueChangeReason>;

/// Feature flag available to the identity.
struct SFlag {
  /// Flag name
  std::string name;
  /// Value associated with this flag.
  std::string value;
  /// Whether the value for this flag has conditionally changed from the default state.
  bool conditionChanged = false;
  /// The origin of change on the flag value returned.
  SFlagValueChangeReason changeReason;
  /// The labels associated with this flag.
  std::vector<std::string> labels;

};
using SFlagPtr = std::shared_ptr<SFlag>;

/// All flags available to the identity
struct SFlagList {
  /// All flags
  std::vector<SFlag> flags;

};
using SFlagListPtr = std::shared_ptr<SFlagList>;

/// The details of a flag value override.
struct SFlagOverrideValue {
  /// The type of the configuration that declared the override.
  SFlagOverrideType type_ = static_cast<SFlagOverrideType>(0);
  /// The name of the configuration that overrides the flag value.
  std::string name;
  /// The variant name of the configuration that overrides the flag value.
  std::string variantName;
  /// The value of the configuration that overrides the flag.
  std::string value;
  /// The create time of the configuration that overrides the flag.
  int64_t createTimeSec = 0;

};
using SFlagOverrideValuePtr = std::shared_ptr<SFlagOverrideValue>;

/// Feature flag available to the identity.
struct SFlagOverride {
  /// Flag name
  std::string flagName;
  /// The list of configuration that affect the value of the flag.
  std::vector<SFlagOverrideValue> overrides;
  /// The labels associated with this flag.
  std::vector<std::string> labels;

};
using SFlagOverridePtr = std::shared_ptr<SFlagOverride>;

/// All flags available to the identity and their value overrides
struct SFlagOverrideList {
  /// All flags
  std::vector<SFlagOverride> flags;

};
using SFlagOverrideListPtr = std::shared_ptr<SFlagOverrideList>;

/// Request to get all experiments data.
struct SGetExperimentsRequest {
  /// Experiment names; if empty string, all experiments are returned based on the remaining filters.
  std::vector<std::string> names;
  /// Label names that must be defined for each Experiment; if empty string, all experiments are returned based on the remaining filters.
  std::vector<std::string> labels;

};
using SGetExperimentsRequestPtr = std::shared_ptr<SGetExperimentsRequest>;

/// Request to get all flags data.
struct SGetFlagsRequest {
  /// Flag names; if empty string, all flags are returned based on the remaining filters.
  std::vector<std::string> names;
  /// Label names that must be defined for each Flag; if empty string, all flags are returned based on the remaining filters.
  std::vector<std::string> labels;

};
using SGetFlagsRequestPtr = std::shared_ptr<SGetFlagsRequest>;

/// Request to get all live events.
struct SGetLiveEventsRequest {
  /// The maximum number of past event runs to return for each live event.
  int32_t pastRunCount = 0;
  /// The maximum number of future event runs to return for each live event.
  int32_t futureRunCount = 0;
  /// Start time of the time window filter to apply.
  int64_t startTimeSec = 0;
  /// End time of the time window filter to apply.
  int64_t endTimeSec = 0;
  /// Live event names; if empty string, all live events are returned based on the remaining filters.
  std::vector<std::string> names;
  /// Label names that must be defined for each Live Event; if empty string, all live events are returned based on the remaining filters.
  std::vector<std::string> labels;

};
using SGetLiveEventsRequestPtr = std::shared_ptr<SGetLiveEventsRequest>;

/// Request to join a 'explicit join' live event.
struct SJoinLiveEventRequest {
  /// Live event id to join.
  std::string id;

};
using SJoinLiveEventRequestPtr = std::shared_ptr<SJoinLiveEventRequest>;

/// Enrich/replace the current session with a new ID.
struct SIdentifyRequest {
  /// Identity ID to enrich the current session and return a new session. Old session will no longer be usable.
  std::string id;
  /// Optional default properties to update with this call. If not set, properties are left as they are on the server.
  std::map<std::string, std::string> default_;
  /// Optional custom properties to update with this call. If not set, properties are left as they are on the server.
  std::map<std::string, std::string> custom;

};
using SIdentifyRequestPtr = std::shared_ptr<SIdentifyRequest>;

/// A single live event.
struct SLiveEvent {
  /// Name.
  std::string name;
  /// Description.
  std::string description;
  /// Event value.
  std::string value;
  /// Start time of current event run.
  int64_t activeStartTimeSec = 0;
  /// End time of current event run.
  int64_t activeEndTimeSec = 0;
  /// The live event identifier.
  std::string id;
  /// Start time.
  int64_t startTimeSec = 0;
  /// End time, 0 if it repeats forever.
  int64_t endTimeSec = 0;
  /// Duration in seconds.
  int64_t durationSec = 0;
  /// Reset CRON schedule, if configured.
  std::string resetCron;
  /// The status of this live event run.
  SLiveEventStatus status = static_cast<SLiveEventStatus>(0);
  /// End time of the caller's participation, if participation_duration_sec is set on the event. 0 means no limit.
  int64_t activeParticipationEndTimeSec = 0;
  /// The labels associated with this live event.
  std::vector<std::string> labels;
  /// The names of the feature flags this live event overrides.
  std::vector<std::string> flagNames;

};
using SLiveEventPtr = std::shared_ptr<SLiveEvent>;

/// List of Live events.
struct SLiveEventList {
  /// Live events.
  std::vector<SLiveEvent> liveEvents;
  /// Live events that require explicit join.
  std::vector<SLiveEvent> explicitJoinLiveEvents;

};
using SLiveEventListPtr = std::shared_ptr<SLiveEventList>;

/// Properties associated with an identity.
struct SProperties {
  /// Event default properties.
  std::map<std::string, std::string> default_;
  /// Event computed properties.
  std::map<std::string, std::string> computed;
  /// Event custom properties.
  std::map<std::string, std::string> custom;

};
using SPropertiesPtr = std::shared_ptr<SProperties>;

/// Update Properties associated with this identity.
struct SUpdatePropertiesRequest {
  /// Informs the server to recompute the audience membership of the identity.
  std::optional<bool> recompute;
  /// Event default properties.
  std::map<std::string, std::string> default_;
  /// Event custom properties.
  std::map<std::string, std::string> custom;

};
using SUpdatePropertiesRequestPtr = std::shared_ptr<SUpdatePropertiesRequest>;

/// 
struct SGetMessageListRequest {
  /// Max number of messages to return. Between 1 and 100.
  int32_t limit = 0;
  /// True if listing should be older messages to newer, false if reverse.
  bool forward = false;
  /// A pagination cursor, if any.
  std::string cursor;
  /// A list of message identifiers to be returned. If these are given as inputs, the pagination will be disabled.
  std::vector<std::string> messageIds;

};
using SGetMessageListRequestPtr = std::shared_ptr<SGetMessageListRequest>;

/// A scheduled message.
struct SMessage {
  /// The identifier of the schedule.
  std::string scheduleId;
  /// The send time for the message.
  int64_t sendTime = 0;
  /// The time the message was created.
  int64_t createTime = 0;
  /// The time the message was updated.
  int64_t updateTime = 0;
  /// The time the message was read by the client.
  int64_t readTime = 0;
  /// The time the message was consumed by the identity.
  int64_t consumeTime = 0;
  /// The message's text.
  std::string text;
  /// The message's unique identifier.
  std::string id;
  /// The message's title.
  std::string title;
  /// The message's image url.
  std::string imageUrl;
  /// A key-value pairs of metadata.
  std::map<std::string, std::string> metadata;

};
using SMessagePtr = std::shared_ptr<SMessage>;

/// A response containing all the messages for an identity.
struct SGetMessageListResponse {
  /// The cursor to send when retrieving the next page, if any.
  std::string nextCursor;
  /// The cursor to send when retrieving the previous page, if any.
  std::string prevCursor;
  /// Cacheable cursor to list newer messages. Durable and designed to be stored, unlike next/prev cursors.
  std::string cacheableCursor;
  /// The list of messages.
  std::vector<SMessage> messages;

};
using SGetMessageListResponsePtr = std::shared_ptr<SGetMessageListResponse>;

/// The request to update the status of a message.
struct SUpdateMessageRequest {
  /// The identifier of the messages.
  std::string id;
  /// The time the message was read at the client.
  int64_t readTime = 0;
  /// The time the message was consumed by the identity.
  int64_t consumeTime = 0;

};
using SUpdateMessageRequestPtr = std::shared_ptr<SUpdateMessageRequest>;

/// The request to delete a scheduled message.
struct SDeleteMessageRequest {
  /// The identifier of the message.
  std::string id;

};
using SDeleteMessageRequestPtr = std::shared_ptr<SDeleteMessageRequest>;


SATORI_NAMESPACE_END
