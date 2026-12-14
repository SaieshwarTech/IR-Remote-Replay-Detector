#include <Arduino.h>

// IR Remote Replay Attack Detector (Beginner)
// Hardware: ESP32, IR Receiver

void setup() {
  Serial.begin(115200);
  Serial.println("IR Remote Replay Attack Detector Initialized");
}

void loop() {
  // Main security monitoring loop
  delay(2000);
}
