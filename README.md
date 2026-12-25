# EEPROM Brightness Controller

Adjust LED brightness and restore the last setting after reboot.

**Skills** — PWM, EEPROM persistence, and write throttling.

## Parts and wiring

Use an Arduino Uno R3 or classic Nano, jumper wires, a USB cable, and the components below. Disconnect power before wiring. Check module pin labels and voltage ratings before powering up.

| Component or signal | Connection |
|---|---|
| 10 kΩ potentiometer outer pins | 5V and GND |
| Potentiometer wiper | A0 |
| LED through 220 Ω | D9 to GND |

## Setup and test

Turn the knob a little after startup to take control. Stop moving it for two seconds to save. Reset and check that the brightness returns. Uses the built-in EEPROM library.

Download `eeprom_brightness_controller.ino` into a folder named `eeprom_brightness_controller`. Open it in Arduino IDE, select your board and port, install any libraries listed above, and upload.

## License

[MIT](LICENSE)
