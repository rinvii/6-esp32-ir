#include <Arduino.h>
#include <IRrecv.h>
#include <IRremoteESP8266.h>
#include <IRsend.h>
#include <IRutils.h>

// Config
const uint16_t kRecvPin = 4;
const uint16_t kSendPin = 5;

// S8050 NPN
IRsend irsend(kSendPin, false);

void setup() {
  Serial.begin(115200);
  irsend.begin();
  Serial.println("IR Ready (NPN)");
}

void loop() {
  Serial.println("TX...");
  // LG TV Power
  irsend.sendNEC(0x20DF10EF, 32);
  delay(1000);
}
