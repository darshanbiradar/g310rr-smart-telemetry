#include <Arduino.h>

void setup() {
  Serial.begin(115200);

  delay(3000);

  Serial.println("BOOT OK");
}

void loop() {
  Serial.println("RUNNING");
  delay(1000);
}