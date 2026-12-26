# AquaSense

Arduino Uno and TCS3200 color-sensor sketch that reports red, green, and blue frequency values over the serial port.

## Hardware

- Arduino Uno
- TCS3200/TCS2300 color sensor
- 5 V supply and common ground

## Wiring

| Arduino | Sensor |
| --- | --- |
| D4 | S0 |
| D5 | S1 |
| D6 | S2 |
| D7 | S3 |
| D8 | OUT |

Open `Arduino/AquaSense.ino` in the Arduino IDE and upload it. Read output at 9600 baud.
