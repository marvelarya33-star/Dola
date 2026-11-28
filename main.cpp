#include <Arduino.h>

void setup() {
  pinMode(PC13, OUTPUT);  // LED di Blue Pill
}

void loop() {
  digitalWrite(PC13, LOW);   // LED nyala
  delay(500);                // tunggu 0.5 detik
  digitalWrite(PC13, HIGH);  // LED mati
  delay(500);                // tunggu 0.5 detik
}
