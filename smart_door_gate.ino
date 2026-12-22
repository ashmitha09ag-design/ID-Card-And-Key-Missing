#include <BLEDevice.h>
#include <BLEScan.h>
#include <BLEAdvertisedDevice.h>

BLEScan* scanner;

void setup() {
  Serial.begin(115200);

  BLEDevice::init("");
  scanner = BLEDevice::getScan();

  scanner->setActiveScan(true);
}

void loop() {

  BLEScanResults* results =
      scanner->start(3, false);

  if (results->getCount() > 0) {
    Serial.println("Item is nearby");
  }
  else {
    Serial.println("ID Card or Key Missing!");
  }

  scanner->clearResults();
  delay(1000);
}
