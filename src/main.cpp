#include <Arduino.h>

#ifndef FW_VERSION
#define FW_VERSION "0.0.0-dev"
#endif

#ifndef FW_MODEL
#define FW_MODEL "ESP32-S3"
#endif

#ifndef FW_CHANNEL
#define FW_CHANNEL "stable"
#endif

#ifndef FW_ENV
#define FW_ENV "development"
#endif

// Embed identifiable string so you can inspect the .bin with `strings`
const char* FW_METADATA = "NODEFOTA|model=" FW_MODEL "|version=" FW_VERSION "|channel=" FW_CHANNEL "|env=" FW_ENV;

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println();
  Serial.println("=== NODEFOTA ESP32-S3 Demo Firmware ===");
  Serial.printf("Metadata : %s\n", FW_METADATA);
  Serial.printf("Chip     : %s (rev %d)\n", ESP.getChipModel(), ESP.getChipRevision());
  Serial.printf("Flash    : %u MB\n", ESP.getFlashChipSize() / (1024 * 1024));
}

void loop() {
  Serial.printf("[heartbeat] version=%s uptime=%lus\n", FW_VERSION, millis() / 1000);
  delay(5000);
}
