#include <Arduino.h>

void setup() {
  pinMode(PA12, OUTPUT);
}

void loop() {
  digitalWrite(PA12, LOW);
  delay(500);
  digitalWrite(PA12, HIGH);
  delay(500);
}
