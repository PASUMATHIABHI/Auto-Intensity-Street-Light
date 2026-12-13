# Documentation

## Components
Arduino Uno, LDR (photoresistor) module, white LED, 220 ohm resistor.

## Wiring
| Part pin | Connection |
|---|---|
| LDR VCC / GND | 5V / GND |
| LDR AO | A0 |
| LED anode | Pin 9 through 220 ohm |
| LED cathode | GND |

## Working
The Arduino reads the sensor (0-1023), which rises as light falls. The reading is mapped
to a PWM value (0-255) that sets the LED brightness.

## Calibration
Change BRIGHT_LEVEL and DARK_LEVEL to suit a real sensor.
