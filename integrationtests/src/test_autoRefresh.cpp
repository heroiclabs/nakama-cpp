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

#include "NTest.h"
#include "TestGuid.h"
#include "globals.h"
#include <nakama-cpp/NException.h>
#include <nakama-cpp/NSessionInterface.h>

namespace Nakama {
namespace Test {

namespace {
// {}.{"exp":1}.sig
const std::string EXPIRED_JWT = "e30.eyJleHAiOjF9.c2ln";
}

void test_autoRefresh_refreshesExpiringSession() {
  NTest test(__func__, true);
  test.runTest();

  try {
    auto session = test.client->authenticateCustomAsync(TestGuid::newGuid(), "", true).get();
    test.addSession(session);
    auto expiring = restoreSession(EXPIRED_JWT, session->getRefreshToken());
    NSessionPtr refreshed;
    NRetryConfig config;
    config.onSessionRefreshed = [&refreshed](NSessionPtr newSession) { refreshed = newSession; };
    auto account = test.client->getAccountAsync(expiring, config).get();
    test.stopTest(
        refreshed && !refreshed->getAuthToken().empty() && refreshed->getUserId() == session->getUserId() &&
        account.user.id == session->getUserId());
  } catch (const std::exception& e) {
    NLOG_INFO("test failed: " + std::string(e.what()));
    test.stopTest(false);
  }
}

void test_autoRefresh_notNeeded() {
  NTest test(__func__, true);
  test.runTest();

  try {
    auto session = test.client->authenticateCustomAsync(TestGuid::newGuid(), "", true).get();
    test.addSession(session);
    NSessionPtr refreshed;
    NRetryConfig config;
    config.onSessionRefreshed = [&refreshed](NSessionPtr newSession) { refreshed = newSession; };
    test.client->getAccountAsync(session, config).get();
    test.stopTest(refreshed == nullptr);
  } catch (const std::exception& e) {
    NLOG_INFO("test failed: " + std::string(e.what()));
    test.stopTest(false);
  }
}

void test_autoRefresh_failsAfterLogout() {
  NTest test(__func__, true);
  test.runTest();

  try {
    auto session = test.client->authenticateCustomAsync(TestGuid::newGuid(), "", true).get();
    test.addSession(session);
    test.client->sessionLogoutAsync(session).get();
    auto expiring = restoreSession(EXPIRED_JWT, session->getRefreshToken());
    test.client->getAccountAsync(expiring).get();
    test.stopTest(false);
  } catch (const NException& e) {
    test.stopTest(e.error.code == ErrorCode::Unauthenticated);
  } catch (const std::exception& e) {
    NLOG_INFO("test failed with unexpected exception: " + std::string(e.what()));
    test.stopTest(false);
  }
}

void test_autoRefresh_refreshTokenExpired() {
  NTest test(__func__, true);
  test.runTest();

  try {
    auto session = restoreSession(EXPIRED_JWT, EXPIRED_JWT);
    test.client->getAccountAsync(session).get();
    test.stopTest(false);
  } catch (const NException& e) {
    test.stopTest(e.error.code == ErrorCode::Unauthenticated);
  } catch (const std::exception& e) {
    NLOG_INFO("test failed with unexpected exception: " + std::string(e.what()));
    test.stopTest(false);
  }
}

void test_autoRefresh() {
  test_autoRefresh_refreshesExpiringSession();
  test_autoRefresh_notNeeded();
  test_autoRefresh_failsAfterLogout();
  test_autoRefresh_refreshTokenExpired();
}

} // namespace Test
} // namespace Nakama
