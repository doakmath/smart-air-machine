#include <Wire.h>
#include "Adafruit_SHT31.h"

Adafruit_SHT31 sht31 = Adafruit_SHT31();

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("SHT31 test");

  if (!sht31.begin(0x44)) {   // I2C address we detected
    Serial.println("Could not find SHT31");
    while (1) delay(1);
  }

  Serial.println("SHT31 Found.");
}

void loop() {
  float t = sht31.readTemperature();
  float h = sht31.readHumidity();

  if (!isnan(t) && !isnan(h)) {
    Serial.print("Temp: ");
    Serial.print(t);
    Serial.print(" C  |  Humidity: ");
    Serial.print(h);
    Serial.println(" %");
  } else {
    Serial.println("Sensor read error");
  }

  delay(2000);
}
