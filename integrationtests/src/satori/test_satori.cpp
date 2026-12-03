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

#include <chrono>
#include <cstdio>
#include <functional>
#include <random>
#include <stdexcept>
#include <string>
#include <thread>
#include <vector>

#include <nakama-cpp/ClientFactory.h>
#include <nakama-cpp/NException.h>
#include <nakama-cpp/NUtils.h>
#include <nakama-cpp/satori/SatoriClientFactory.h>

#include "SatoriConsoleHelper.h"
#include "globals.h"

namespace Nakama {
namespace Test {

using namespace Satori;

namespace {

SClientPtr CLIENT;
std::vector<SSessionPtr> SESSIONS;

template <typename R> R await(std::future<R> f) {
  while (f.wait_for(std::chrono::seconds(0)) != std::future_status::ready) {
    CLIENT->tick();
    std::this_thread::sleep_for(std::chrono::milliseconds(10));
  }
  return f.get();
}

template <typename R> bool expectError(std::future<R> f) {
  try {
    await(std::move(f));
  } catch (const NException&) {
    return true;
  }
  return false;
}

void check(bool condition, const std::string& what) {
  if (!condition) {
    throw std::runtime_error("check failed: " + what);
  }
}

std::string generateId() {
  static std::mt19937_64 gen{std::random_device{}()};
  const uint64_t hi = gen();
  const uint64_t lo = gen();
  char buf[37];
  std::snprintf(
      buf, sizeof(buf), "%08x-%04x-4%03x-%04x-%012llx", static_cast<unsigned>(hi >> 32),
      static_cast<unsigned>((hi >> 16) & 0xffff), static_cast<unsigned>(hi & 0x0fff),
      static_cast<unsigned>(0x8000 | ((lo >> 48) & 0x3fff)), static_cast<unsigned long long>(lo & 0xffffffffffffULL));
  return buf;
}

SSessionPtr authenticate(
    const std::string& id = generateId(),
    const std::unordered_map<std::string, std::string>& defaults = {},
    const std::unordered_map<std::string, std::string>& custom = {}) {
  SSessionPtr session = await(CLIENT->authenticateAsync(id, defaults, custom));
  SESSIONS.push_back(session);
  return session;
}

void cleanup() {
  for (const auto& session : SESSIONS) {
    try {
      await(CLIENT->deleteIdentityAsync(session));
    } catch (const std::exception&) {
    }
  }
  SESSIONS.clear();
}

void fail(const std::string& name, const std::string& reason) {
  ++g_failedTestsCount;
  {
    std::lock_guard<std::mutex> lock(g_failedTestNamesMutex);
    g_failedTestNames.push_back(name);
  }
  NLOG_INFO("Satori test failed: " + name + ": " + reason);
}

void test(const std::string& name, const std::function<void()>& body) {
  ++g_runTestsCount;
  try {
    body();
    NLOG_INFO("Satori test passed: " + name);
  } catch (const NException& e) {
    fail(name, std::string("unexpected error ") + toString(e.error.code) + ": " + e.error.message);
  } catch (const std::exception& e) {
    fail(name, e.what());
  }
  cleanup();
}

void testAuthentication() {
  test("satori: authenticate with valid identity ID", [] {
    const std::string id = generateId();
    SSessionPtr session = authenticate(id);
    check(session->getIdentityId() == id, "session has identity ID");
    check(!session->getAuthToken().empty(), "session has token");
    check(!session->getRefreshToken().empty(), "session has refresh token");
  });

  test("satori: authenticate with default properties", [] {
    SSessionPtr session = authenticate(generateId(), {{"platform", "windows"}, {"version", "1.0"}});
    check(!session->getAuthToken().empty(), "session has token");
  });

  test("satori: authenticate with custom properties", [] {
    SSessionPtr session = authenticate(generateId(), {}, {{"preferred_mode", "ranked"}});
    check(!session->getAuthToken().empty(), "session has token");
  });

  test("satori: authenticate fails with empty identity ID", [] {
    check(expectError(CLIENT->authenticateAsync("")), "expected error");
  });

  test("satori: authenticate fails with identity ID too short", [] {
    check(expectError(CLIENT->authenticateAsync("abc")), "expected error");
  });

  test("satori: refresh a valid session", [] {
    SSessionPtr refreshed = await(CLIENT->authenticateRefreshAsync(authenticate()));
    check(!refreshed->getAuthToken().empty(), "refreshed session has token");
    check(!refreshed->getRefreshToken().empty(), "refreshed session has refresh token");
  });

  test("satori: refresh fails with invalid refresh token", [] {
    SSessionPtr session = Satori::restoreSession("", "invalid-token");
    check(expectError(CLIENT->authenticateRefreshAsync(session)), "expected error");
  });

  test("satori: log out a valid session", [] { await(CLIENT->authenticateLogoutAsync(authenticate())); });
}

void testIdentity() {
  test("satori: identify enriches session with a new identity", [] {
    SSessionPtr session = await(CLIENT->identifyAsync(authenticate(), generateId()));
    SESSIONS.push_back(session);
    check(!session->getAuthToken().empty(), "new session has token");
  });

  test("satori: delete an identity", [] {
    SSessionPtr session = await(CLIENT->authenticateAsync(generateId()));
    await(CLIENT->deleteIdentityAsync(session));
  });
}

void testProperties() {
  test("satori: list properties for authenticated identity", [] {
    SProperties props =
        await(CLIENT->listIdentityPropertiesAsync(authenticate(generateId(), {{"platform", "windows"}})));
    check(props.default_.count("platform") == 1, "default properties contain platform");
  });

  test("satori: update custom properties", [] {
    SSessionPtr session = authenticate();
    await(CLIENT->updatePropertiesAsync(session, {}, {{"level", "5"}, {"rank", "gold"}}));
    SProperties props = await(CLIENT->listIdentityPropertiesAsync(session));
    check(props.custom["level"] == "5", "custom level");
    check(props.custom["rank"] == "gold", "custom rank");
  });

  test("satori: update default properties", [] {
    SSessionPtr session = authenticate();
    await(CLIENT->updatePropertiesAsync(session, {{"region", "eu-west"}}, {}));
    SProperties props = await(CLIENT->listIdentityPropertiesAsync(session));
    check(props.default_["region"] == "eu-west", "default region");
  });
}

void testEvents() {
  test("satori: publish a single event", [] {
    SEvent event;
    event.name = "game_start";
    event.value = "tutorial";
    await(CLIENT->postEventAsync(authenticate(), {event}));
  });

  test("satori: publish multiple events", [] {
    SEvent first;
    first.name = "game_start";
    first.value = "pvp";
    SEvent second;
    second.name = "level_complete";
    second.value = "3";
    second.metadata["score"] = "1500";
    await(CLIENT->postEventAsync(authenticate(), {first, second}));
  });

  test("satori: publish event with metadata", [] {
    SEvent event;
    event.name = "purchase";
    event.value = "gem_pack_100";
    event.metadata["currency"] = "USD";
    event.metadata["amount"] = "9.99";
    await(CLIENT->postEventAsync(authenticate(), {event}));
  });

  test("satori: publish a server event", [] {
    const std::string id = generateId();
    authenticate(id);
    SEvent event;
    event.name = "game_start";
    event.value = "server";
    event.identityId = id;
    event.timestamp = getUnixTimestampMs();
    await(CLIENT->serverEventAsync({event}));
  });
}

void testFlags() {
  test("satori: list all flags", [] { await(CLIENT->getFlagsAsync(authenticate())); });

  test("satori: filter flags by name", [] {
    SGetFlagsRequest request;
    request.names = {"nonexistent_flag"};
    SFlagList flags = await(CLIENT->getFlagsAsync(authenticate(), request));
    check(flags.flags.empty(), "no flags returned for nonexistent name");
  });

  test("satori: list all flag overrides", [] { await(CLIENT->getFlagOverridesAsync(authenticate())); });

  test("satori: list all flags with API key", [] {
    SFlagList flags = await(CLIENT->getFlagsAsync(getSatoriApiKey()));
    check(!flags.flags.empty(), "flags returned");
  });

  test("satori: list all flag overrides with API key", [] { await(CLIENT->getFlagOverridesAsync(getSatoriApiKey())); });

  test("satori: list flags fails with invalid API key", [] {
    check(expectError(CLIENT->getFlagsAsync(std::string("invalid-api-key"))), "expected error");
  });
}

void testExperiments() {
  test("satori: list all experiments", [] { await(CLIENT->getExperimentsAsync(authenticate())); });

  test("satori: filter experiments by name", [] {
    SGetExperimentsRequest request;
    request.names = {"nonexistent_experiment"};
    SExperimentList experiments = await(CLIENT->getExperimentsAsync(authenticate(), request));
    check(experiments.experiments.empty(), "no experiments for nonexistent name");
  });
}

void testLiveEvents() {
  test("satori: list all live events", [] { await(CLIENT->getLiveEventsAsync(authenticate())); });

  test("satori: filter live events by name", [] {
    SGetLiveEventsRequest request;
    request.names = {"nonexistent_event"};
    SLiveEventList events = await(CLIENT->getLiveEventsAsync(authenticate(), request));
    check(events.liveEvents.empty(), "no live events for nonexistent name");
  });
}

void testMessages() {
  test("satori: list messages for identity", [] {
    SGetMessageListResponse response = await(CLIENT->getMessagesAsync(authenticate(), 10, true, ""));
    check(response.messages.empty(), "no messages for fresh identity");
  });

  test("satori: list messages in reverse order", [] {
    await(CLIENT->getMessagesAsync(authenticate(), 10, false, ""));
  });
}

void testSession() {
  test("satori: authenticate, use API, refresh, and logout", [] {
    SSessionPtr session = authenticate();
    await(CLIENT->getFlagsAsync(session));
    SSessionPtr refreshed = await(CLIENT->authenticateRefreshAsync(session));
    await(CLIENT->authenticateLogoutAsync(refreshed));
  });

  test("satori: API call fails with invalid bearer token", [] {
    SSessionPtr session = Satori::restoreSession("invalid.bearer.token", "invalid.refresh.token");
    check(expectError(CLIENT->getFlagsAsync(session)), "expected error with invalid session");
  });
}

void testAutoRefresh() {
  // {}.{"exp":1}.sig
  const std::string expiredJwt = "e30.eyJleHAiOjF9.c2ln";

  test("satori: auto-refresh refreshes an expiring session", [=] {
    const std::string id = generateId();
    SSessionPtr session = authenticate(id);
    SSessionPtr expiring = Satori::restoreSession(expiredJwt, session->getRefreshToken());
    SSessionPtr refreshed;
    SRetryConfig config;
    config.onSessionRefreshed = [&refreshed](SSessionPtr newSession) { refreshed = newSession; };
    await(CLIENT->getFlagsAsync(expiring, {}, config));
    check(refreshed && !refreshed->getAuthToken().empty(), "onSessionRefreshed called with a new session");
    check(refreshed->getIdentityId() == id, "refreshed session has the same identity ID");
  });

  test("satori: auto-refresh not needed for a fresh session", [] {
    SSessionPtr refreshed;
    SRetryConfig config;
    config.onSessionRefreshed = [&refreshed](SSessionPtr newSession) { refreshed = newSession; };
    await(CLIENT->getFlagsAsync(authenticate(), {}, config));
    check(refreshed == nullptr, "onSessionRefreshed not called");
  });

  test("satori: auto-refresh fails after logout", [=] {
    SSessionPtr session = authenticate();
    await(CLIENT->authenticateLogoutAsync(session));
    SSessionPtr expiring = Satori::restoreSession(expiredJwt, session->getRefreshToken());
    check(expectError(CLIENT->getFlagsAsync(expiring)), "expected error");
  });
}

} // namespace

void test_satori() {
  NClientParameters parameters;
  parameters.serverKey = getSatoriApiKey();
  if (parameters.serverKey.empty()) {
    NLOG_INFO("Satori tests skipped: no Satori console at 127.0.0.1:7451");
    return;
  }

  CLIENT = Satori::createRestClient(parameters, createDefaultHttpTransport(parameters.platformParams));

  testAuthentication();
  testIdentity();
  testProperties();
  testEvents();
  testFlags();
  testExperiments();
  testLiveEvents();
  testMessages();
  testSession();
  testAutoRefresh();

  CLIENT.reset();
}

} // namespace Test
} // namespace Nakama
