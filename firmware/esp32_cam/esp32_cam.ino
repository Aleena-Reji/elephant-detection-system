// ESP32-CAM skeleton sketch for the Elephant Detection System.
// NOTE: RF-DETR inference runs on the Django server, NEVER on the ESP32.
// Copy secrets.example.h to secrets.h and fill in your local credentials.
// Never commit secrets.h.

#include "secrets.h"

void setup() {
  Serial.begin(115200);
  // TODO: Initialize camera, Wi-Fi, and upload client in a later step.
}

void loop() {
  // TODO: Capture frame periodically and POST to API_BASE_URL.
  delay(10000);
}
