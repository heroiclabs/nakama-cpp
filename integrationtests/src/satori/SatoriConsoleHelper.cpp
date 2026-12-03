#include "SatoriConsoleHelper.h"

#include <chrono>
#include <cstdio>
#include <random>
#include <thread>
#include <utility>
#include <vector>

#include <nakama-cpp/ClientFactory.h>
#include <nakama-cpp/NHttpTransportInterface.h>
#include <rapidjson/document.h>

namespace {

const char* CONSOLE_URL = "http://127.0.0.1:7451";

std::string CACHED_API_KEY;

rapidjson::Document makeConsoleRequest(
    const Nakama::NHttpTransportPtr& http, const std::string& path, const std::string& bearerToken,
    const std::string& body) {
  Nakama::NHttpRequest req;
  req.method = Nakama::NHttpReqMethod::POST;
  req.path = path;
  req.body = body;
  req.headers["Content-Type"] = "application/json";
  if (!bearerToken.empty()) {
    req.headers["Authorization"] = "Bearer " + bearerToken;
  }

  Nakama::NHttpResponsePtr response;
  http->request(req, [&response](Nakama::NHttpResponsePtr res) { response = std::move(res); });
  while (!response) {
    http->tick();
    std::this_thread::sleep_for(std::chrono::milliseconds(10));
  }

  rapidjson::Document json;
  json.Parse(response->body.c_str());
  return json;
}

std::string getString(const rapidjson::Document& json, const char* name) {
  if (!json.IsObject()) {
    return {};
  }
  auto it = json.FindMember(name);
  return it != json.MemberEnd() && it->value.IsString() ? it->value.GetString() : std::string();
}

std::string newKeyName() {
  std::random_device rd;
  std::mt19937_64 gen(rd());
  char buf[33];
  std::snprintf(
      buf, sizeof(buf), "%016llx%016llx", static_cast<unsigned long long>(gen()),
      static_cast<unsigned long long>(gen()));
  return buf;
}

void seedConfig(const Nakama::NHttpTransportPtr& http, const std::string& token) {
  const std::string eventBody = R"("value_schema_id":"00000000-0000-0000-0000-000000000002","metadata_schema_id":"00000000-0000-0000-0000-000000000001"})";
  const std::string propBody = R"("schema_id":"00000000-0000-0000-0000-000000000002"})";

  const std::vector<std::pair<std::string, std::string>> steps = {
      {"/v1/console/event", R"({"name":"game_start",)" + eventBody},
      {"/v1/console/event", R"({"name":"level_complete",)" + eventBody},
      {"/v1/console/event", R"({"name":"purchase",)" + eventBody},
      {"/v1/console/property", R"({"name":"level",)" + propBody},
      {"/v1/console/property", R"({"name":"rank",)" + propBody},
      {"/v1/console/property", R"({"name":"preferred_mode",)" + propBody},
  };
  for (const auto& step : steps) {
    makeConsoleRequest(http, step.first, token, step.second);
  }
}

} // namespace

std::string getSatoriApiKey() {
  if (!CACHED_API_KEY.empty()) {
    return CACHED_API_KEY;
  }

  Nakama::NHttpTransportPtr http = Nakama::createDefaultHttpTransport({});
  http->setBaseUri(CONSOLE_URL);

  const std::string token = getString(
      makeConsoleRequest(
          http, "/v1/console/authenticate", "",
          R"({"email":"admin@satoriserver.com","password":"satoripassword"})"),
      "token");
  if (token.empty()) {
    return {};
  }

  const std::string keyValue = getString(
      makeConsoleRequest(http, "/v1/console/apikey", token, R"({"name":")" + newKeyName() + R"("})"), "value");
  if (keyValue.empty()) {
    return {};
  }

  seedConfig(http, token);

  CACHED_API_KEY = keyValue;
  return CACHED_API_KEY;
}
