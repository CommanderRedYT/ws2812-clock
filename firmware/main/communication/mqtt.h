#pragma once

// 3rdparty lib includes
#include <cpptypesafeenum.h>

#define MqttStateValues(x) \
  x(NotStarted) \
  x(Error) \
  x(Initialized) \
  x(Started) \
  x(Connecting) \
  x(Connected)
DECLARE_GLOBAL_TYPESAFE_ENUM(MqttState, : uint8_t, MqttStateValues);

namespace mqtt {

namespace topics {

constexpr char status[] = "online"; // Content: "online" or "offline"
constexpr char config[] = "status"; // Content: JSON object

} // namespace topics

void begin();

void update();

void force_publish_status();

MqttState getMqttState();

bool mqttIsConnected();

bool homeassistantPublished();

} // namespace mqtt
