#include <Arduino.h>

void setup() {
  pinMode(PA12, OUTPUT);
}

void loop() {
  digitalWrite(PA12, LOW);   // LED nyala
  delay(500);
  digitalWrite(PA12, HIGH);  // LED mati
  delay(500);
}
