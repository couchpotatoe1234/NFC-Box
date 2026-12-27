#include <Arduino.h>
#include <Wire.h>

const int FD_PIN = PA0:
const int SERVO1_PWR = PA1;
const int SERVO2_PWR = PA2;
const int SERVO1_PWM = PA3;
const int SERVO2_PWM = PA4;

const uint8_t NT3H2111_I2C_ADDR = 0x55;

const int MOS_ON = LOW;
const int MOS_OFF = HIGH;

volatile bool fieldDetected = false;

void onFieldChange() {
  if (digitalRead(FD_PIN) == LOW) {
    fieldDetected = true;
  }
}

void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:

}
