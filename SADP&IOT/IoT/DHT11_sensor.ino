
#include <DHT.h>

#if defined(ESP8266)
  #define DHT_PIN 4
#elif defined(ESP32)
  #define DHT_PIN 4
#else
  #define DHT_PIN 2
#endif

#define DHT_TYPE DHT11

DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  Serial.begin(9600);

  dht.begin();

  Serial.println("Temperature Monitoring Started");
}

void loop() {

  // Read temperature and humidity
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  // Check sensor reading
  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("Sensor Reading Failed!");
    delay(2000);
    return;
  }

  // Display temperature
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  // Display humidity
  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  // Temperature notification
  if (temperature >= 35) {
    Serial.println("WARNING: High Temperature!");
  }
  else {
    Serial.println("Temperature Normal");
  }

  Serial.println("--------------------");

  delay(2000);
}
