#pragma once
#include <Arduino.h>
namespace Config {
constexpr uint8_t PIN_RPM_PULSE = 25;
constexpr uint8_t PIN_SPEED_PULSE = 26;
constexpr uint8_t PIN_FUEL_ADC = 34;
constexpr uint8_t PIN_COOLANT_ADC = 35;
constexpr uint8_t PIN_BATTERY_ADC = 32;
constexpr float RPM_PULSES_PER_REV = 1.0f;   // Placeholder; calibrate.
constexpr float SPEED_PULSES_PER_KM = 1000.0f; // Placeholder; calibrate.
constexpr float BATTERY_DIVIDER_RATIO = 11.0f; // Example only; verify circuit.
}
