#include <Arduino.h>
#include "config.h"
#include "sensors.h"
uint32_t lastLog=0;
void setup(){
 Serial.begin(115200); delay(300);
 Sensors::begin();
 Serial.println("Digital Dashboard V0.2 firmware scaffold");
 Serial.println("Browser editor is in /editor; telemetry values require calibration.");
}
void loop(){
 Sensors::update();
 if(millis()-lastLog>=500){
  lastLog=millis(); auto d=Sensors::snapshot();
  Serial.printf("RPM %.0f | Speed %.1f km/h | Fuel ADC %u | Coolant ADC %u | Battery %.2f V\n",
   d.rpm,d.speedKmh,d.fuelAdc,d.coolantAdc,d.batteryVolts);
 }
 delay(5);
}
