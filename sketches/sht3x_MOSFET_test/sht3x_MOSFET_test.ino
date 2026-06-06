#include <Wire.h>
#include "Adafruit_SHT31.h"

Adafruit_SHT31 sht31 = Adafruit_SHT31();

#define FAN_PIN 25

void setup() {
  Serial.begin(115200);
  delay(200);

  pinMode(FAN_PIN, OUTPUT);

  Wire.begin(21, 22); // SDA=21, SCL=22
  if (!sht31.begin(0x44)) {
    Serial.println("Could not find SHT31 at 0x44");
    while (1) delay(10);
  }
  Serial.println("SHT31 found. Starting...");
}

void loop() {
  // MOSFET toggle
  digitalWrite(FAN_PIN, HIGH);
  delay(3000);
  digitalWrite(FAN_PIN, LOW);
  delay(3000);

  // Sensor read
  float t = sht31.readTemperature();
  float h = sht31.readHumidity();

  if (!isnan(t) && !isnan(h)) {
    Serial.print("Temp: "); Serial.print(t); Serial.print(" C | Humidity: "); Serial.print(h); Serial.println(" %");
  } else {
    Serial.println("Sensor read error");
  }
}
