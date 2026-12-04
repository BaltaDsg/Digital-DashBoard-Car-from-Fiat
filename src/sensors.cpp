#include "sensors.h"
#include "config.h"
namespace {
volatile uint32_t rpmPulses=0, speedPulses=0;
uint32_t lastCalc=0;
SensorSnapshot current;
void IRAM_ATTR rpmISR(){rpmPulses++;}
void IRAM_ATTR speedISR(){speedPulses++;}
}
namespace Sensors {
void begin(){
 pinMode(Config::PIN_RPM_PULSE,INPUT); pinMode(Config::PIN_SPEED_PULSE,INPUT);
 analogReadResolution(12);
 attachInterrupt(digitalPinToInterrupt(Config::PIN_RPM_PULSE),rpmISR,RISING);
 attachInterrupt(digitalPinToInterrupt(Config::PIN_SPEED_PULSE),speedISR,RISING);
 lastCalc=millis();
}
void update(){
 uint32_t now=millis(), elapsed=now-lastCalc;
 if(elapsed>=1000){
  uint32_t r,s; noInterrupts(); r=rpmPulses; s=speedPulses; rpmPulses=0; speedPulses=0; interrupts();
  float sec=elapsed/1000.0f;
  current.rpm=(r/Config::RPM_PULSES_PER_REV)*(60.0f/sec);
  current.speedKmh=(s/Config::SPEED_PULSES_PER_KM)*(3600.0f/sec);
  lastCalc=now;
 }
 current.fuelAdc=analogRead(Config::PIN_FUEL_ADC);
 current.coolantAdc=analogRead(Config::PIN_COOLANT_ADC);
 current.batteryAdc=analogRead(Config::PIN_BATTERY_ADC);
 float pinV=(current.batteryAdc/4095.0f)*3.3f;
 current.batteryVolts=pinV*Config::BATTERY_DIVIDER_RATIO;
}
SensorSnapshot snapshot(){return current;}
}
