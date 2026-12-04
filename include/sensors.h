#pragma once
#include <Arduino.h>
struct SensorSnapshot {
 float rpm=0, speedKmh=0, batteryVolts=0;
 uint16_t fuelAdc=0, coolantAdc=0, batteryAdc=0;
};
namespace Sensors { void begin(); void update(); SensorSnapshot snapshot(); }
