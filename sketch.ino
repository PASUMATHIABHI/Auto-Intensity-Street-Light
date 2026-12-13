// Auto Intensity Street Light (Arduino Uno + LDR module)
// The darker the surroundings, the brighter the lamp.

const int LDR_PIN = A0;    // analog output of the light sensor
const int LED_PIN = 9;     // PWM pin, so brightness can vary

// Sensor reading rises as it gets darker
const int BRIGHT_LEVEL = 200;  // at or below this, lamp is off
const int DARK_LEVEL = 900;    // at or above this, lamp is full

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int light = analogRead(LDR_PIN);   // 0 to 1023

  // Convert the sensor range to the PWM range (0 to 255)
  int brightness = map(light, BRIGHT_LEVEL, DARK_LEVEL, 0, 255);
  brightness = constrain(brightness, 0, 255);
  analogWrite(LED_PIN, brightness);

  Serial.print("Sensor: ");
  Serial.print(light);
  Serial.print("  Lamp: ");
  Serial.print(brightness * 100L / 255);
  Serial.println("%");
  delay(500);
}
