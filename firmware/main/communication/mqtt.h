#pragma once

// 3rdparty lib includes
#include <wrappers/mqtt_client.h>

namespace mqtt {

namespace topics {

constexpr char status[] = "online"; // Content: "online" or "offline"
constexpr char config[] = "status"; // Content: JSON object

} // namespace topics

extern espcpputils::mqtt_client client;

void begin();

void update();

void force_publish_status();

} // namespace mqtt
