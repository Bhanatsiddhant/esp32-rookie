#include "DHT.h"

#define DHTPIN 4       // GPIO pin connected to the DHT11 data pin
#define DHTTYPE DHT11  // Define sensor type as DHT11

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  Serial.println(F("DHT11 Temperature & Humidity Sensor Ready."));
  dht.begin();
}

void loop() {
  // Wait 2 seconds between measurements for stable readings
  delay(2000);

  float humidity = dht.readHumidity();
  float tempC = dht.readTemperature();     // Read temperature in Celsius
  float tempF = dht.readTemperature(true); // Read temperature in Fahrenheit

  // Check if any reads failed and retry on the next loop
  if (isnan(humidity) || isnan(tempC) || isnan(tempF)) {
    Serial.println(F("Failed to read from DHT11 sensor! Check wiring."));
    return;
  }

  // Compute heat index in Celsius (false = Celsius, true = Fahrenheit)
  float heatIndexC = dht.computeHeatIndex(tempC, humidity, false);

  Serial.print(F("Humidity: "));
  Serial.print(humidity, 1);
  Serial.print(F("%  |  Temp: "));
  Serial.print(tempC, 1);
  Serial.print(F("°C / "));
  Serial.print(tempF, 1);
  Serial.print(F("°F  |  Heat Index: "));
  Serial.print(heatIndexC, 1);
  Serial.println(F("°C"));
}
