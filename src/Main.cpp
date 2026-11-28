#include <Arduino.h>

void setup() {
  pinMode(PC13, OUTPUT);
}

void loop() {
  digitalWrite(PC13, LOW);   // nyala
  delay(500);
  digitalWrite(PC13, HIGH);  // mati
  delay(500);
}
