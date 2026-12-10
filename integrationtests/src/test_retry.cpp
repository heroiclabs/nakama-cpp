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

#include <chrono>

namespace Nakama {
namespace Test {

namespace {

std::string retryPayload(const std::string& testId, int failCount) {
  return "{\"test_id\":\"" + testId + "\",\"fail_count\":" + std::to_string(failCount) + "}";
}

std::string attemptsPayload(int attempts) { return "{\"attempts\":" + std::to_string(attempts) + "}"; }

} // namespace

void test_retry_succeedsAfterTransientFailures() {
  NTest test(__func__, true);
  test.runTest();

  try {
    auto session = test.client->authenticateCustomAsync(TestGuid::newGuid(), "", true).get();
    test.addSession(session);
    NRetryConfig config;
    config.maxRetries = 4;
    config.baseDelayMs = 50;
    auto rpc = test.client->rpcAsync(session, "retry_test", retryPayload(TestGuid::newGuid(), 2), config).get();
    test.stopTest(rpc.payload == attemptsPayload(3));
  } catch (const std::exception& e) {
    NLOG_INFO("test failed: " + std::string(e.what()));
    test.stopTest(false);
  }
}

void test_retry_givesUpAfterMaxRetries() {
  NTest test(__func__, true);
  test.runTest();

  try {
    auto session = test.client->authenticateCustomAsync(TestGuid::newGuid(), "", true).get();
    test.addSession(session);
    const std::string testId = TestGuid::newGuid();
    NRetryConfig config;
    config.maxRetries = 2;
    config.baseDelayMs = 50;
    bool failed = false;
    try {
      test.client->rpcAsync(session, "retry_test", retryPayload(testId, 10), config).get();
    } catch (const NException&) {
      failed = true;
    }
    NRetryConfig noRetry;
    noRetry.maxRetries = 0;
    auto rpc = test.client->rpcAsync(session, "retry_test", retryPayload(testId, 3), noRetry).get();
    test.stopTest(failed && rpc.payload == attemptsPayload(4));
  } catch (const std::exception& e) {
    NLOG_INFO("test failed: " + std::string(e.what()));
    test.stopTest(false);
  }
}

void test_retry_disabled() {
  NTest test(__func__, true);
  test.runTest();

  try {
    auto session = test.client->authenticateCustomAsync(TestGuid::newGuid(), "", true).get();
    test.addSession(session);
    const std::string testId = TestGuid::newGuid();
    NRetryConfig noRetry;
    noRetry.maxRetries = 0;
    bool failed = false;
    try {
      test.client->rpcAsync(session, "retry_test", retryPayload(testId, 1), noRetry).get();
    } catch (const NException&) {
      failed = true;
    }
    auto rpc = test.client->rpcAsync(session, "retry_test", retryPayload(testId, 1), noRetry).get();
    test.stopTest(failed && rpc.payload == attemptsPayload(2));
  } catch (const std::exception& e) {
    NLOG_INFO("test failed: " + std::string(e.what()));
    test.stopTest(false);
  }
}

void test_retry_nonTransientNotRetried() {
  NTest test(__func__, true);
  test.runTest();

  try {
    auto session = test.client->authenticateCustomAsync(TestGuid::newGuid(), "", true).get();
    test.addSession(session);
    NRetryConfig config;
    config.maxRetries = 4;
    config.baseDelayMs = 50;
    test.client->rpcAsync(session, "retry_test", std::string("{}"), config).get();
    test.stopTest(false);
  } catch (const NException& e) {
    test.stopTest(e.error.code == ErrorCode::InvalidArgument);
  } catch (const std::exception& e) {
    NLOG_INFO("test failed with unexpected exception: " + std::string(e.what()));
    test.stopTest(false);
  }
}

void test_retry_stopsAtDeadline() {
  NTest test(__func__, true);
  test.setTestTimeoutMs(90 * 1000);
  test.runTest();

  try {
    auto session = test.client->authenticateCustomAsync(TestGuid::newGuid(), "", true).get();
    test.addSession(session);
    NRetryConfig config;
    config.maxRetries = 1000;
    config.baseDelayMs = 1000;
    const auto start = std::chrono::steady_clock::now();
    bool failed = false;
    try {
      test.client->rpcAsync(session, "retry_test", retryPayload(TestGuid::newGuid(), 1000000), config).get();
    } catch (const NException&) {
      failed = true;
    }
    const auto elapsed = std::chrono::steady_clock::now() - start;
    test.stopTest(failed && elapsed < std::chrono::seconds(62));
  } catch (const std::exception& e) {
    NLOG_INFO("test failed: " + std::string(e.what()));
    test.stopTest(false);
  }
}

void test_retry() {
  test_retry_succeedsAfterTransientFailures();
  test_retry_givesUpAfterMaxRetries();
  test_retry_disabled();
  test_retry_nonTransientNotRetried();
  test_retry_stopsAtDeadline();
}

} // namespace Test
} // namespace Nakama
