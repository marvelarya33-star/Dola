#include <Arduino.h>
#include <USBComposite.h>

USBMIDI midi;

void setup() {
  pinMode(PC13, OUTPUT);
  USBComposite.setProductId(0x0031);
  midi.begin();
  while (!USBComposite);
}

void loop() {
  midi.sendNoteOn(0, 60, 100);
  digitalWrite(PC13, LOW);
  delay(500);
  midi.sendNoteOff(0, 60, 0);
  digitalWrite(PC13, HIGH);
  delay(500);
}
