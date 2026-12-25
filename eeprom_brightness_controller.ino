#include <EEPROM.h>
int brightness, previousKnob;
bool moved = false;
unsigned long changed;
void setup() {
  pinMode(9, OUTPUT);
  brightness = EEPROM.read(0) == 0xB7 ? EEPROM.read(1) : 128;
  analogWrite(9, brightness);
  previousKnob = analogRead(A0) / 4;
}
void loop() {
  int knob = analogRead(A0) / 4;
  int delta = abs(knob - previousKnob);
  if (delta >= 3 || (moved && delta > 0 && (knob == 0 || knob == 255))) {
    previousKnob = brightness = knob;
    analogWrite(9, brightness);
    changed = millis();
    moved = true;
  }
  if (moved && millis() - changed >= 2000) {
    EEPROM.update(1, brightness);
    EEPROM.update(0, 0xB7);
    moved = false;
  }
  delay(20);
}
