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

void writeServoPulseUs(int pin, int pulseUs, int pulses = 25) {
  for (int i=0; i<pulses; i++) {
    digitalWrite(pin, HIGH);
    delayMicroseconds(pulseUs);
    digitalWrite(pin, LOW);
    delayMicroseconds(20000 - pulseUs);
  }
}

void triggerServos() {
  digitalWrite(SERVO1_PWR, MOS_ON);
  digitalWrite(SERVO2_PWR, MOS_ON);
  delay(50);
  writeServoPulseUs(SERVO1_PWM, 2000, 30);
  writeServoPulseUs(SERVO2_PWM, 2000, 30);
  delay(400);
  writeServoPulseUs(SERVO1_PWM, 1500, 20);
  writeServoPulseUs(SERVO2_PWM, 1500, 20);
  delay(50);
  digitalWrite(SERVO1_PWR, MOS_OFF);
  digitalWrite(SERVO2_PWR, MOS_OFF);
  digitalWrite(SERVO1_PWM, LOW);
  digitalWrite(SERVO2_PWM, LOW);
}

void setup() {
  pinMode(FD_PIN, INPUT_PULLUP);
  pinMode(SERVO1_PWR, OUTPUT);
  pinMode(SERVO2_PWR, OUTPUT);
  pinMode(SERVO1_PWM, OUTPUT);
  pinMode(SERVO2_PWM, OUTPUT);
  digitalWrite(SERVO1_PWR, MOS_OFF);
  digitalWrite(SERVO2_PWR, MOS_OFF);
  digitalWrite(SERVO1_PWM, LOW);
  digitalWrite(SERVO2_PWM, LOW);
  Wire.begin()
  attachInterrupt(digitalPinToInterrupt(FD_PIN), onFieldChange, FALLING);
}

void loop() {
  if (fieldDetected) {
    noInterrupts();
    fieldDetected = false;
    interrupts();
    delay(150);
    triggerServos();
    while (digitalRead(FD_PIN) == LOW) {
      delay(20);
    }
    delay(200);
  }
}
