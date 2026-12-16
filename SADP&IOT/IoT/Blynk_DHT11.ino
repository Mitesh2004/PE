#define BLYNK_TEMPLATE_ID "TMPL3XIVDsGmP"
#define BLYNK_TEMPLATE_NAME "DHT11Notification"
#define BLYNK_AUTH_TOKEN "whLBSZMZzNPSYsza7u6SQC-Ni_N7EEWo"


#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>
#include <DHT.h>

// WiFi credentials
char ssid[] = "MITESH";
char pass[] = "Mitesh_22062004";

// DHT11 configuration
#define DHT_PIN 4
#define DHT_TYPE DHT11

DHT dht(DHT_PIN, DHT_TYPE);

// Blynk timer
BlynkTimer timer;

// Notification flag
bool alertSent = false;

// Read temperature and humidity
void sendData() {

  float temp = dht.readTemperature();
  float hum = dht.readHumidity();

  if (isnan(temp) || isnan(hum)) {
    Serial.println("DHT11 Sensor Error!");
    return;
  }

  // Display on Serial Monitor
  Serial.println("--------------------------");

  Serial.print("Temperature: ");
  Serial.print(temp);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(hum);
  Serial.println(" %");

  // Send data to Blynk
  if (Blynk.connected()) {

    Blynk.virtualWrite(V0, temp);
    Blynk.virtualWrite(V1, hum);

    Serial.println("Data sent to Blynk!");

  } else {

    Serial.println("Blynk Disconnected!");
  }

  // High temperature notification
  if (temp >= 30 && !alertSent && Blynk.connected()) {

    Blynk.logEvent("high_temp");

    Serial.println("HIGH TEMPERATURE ALERT!");

    alertSent = true;
  }

  // Reset notification flag
  if (temp < 29) {
    alertSent = false;
  }

  Serial.println("--------------------------");
}

// Blynk connection status
BLYNK_CONNECTED() {
  Serial.println("Blynk Cloud Connected!");
}

// Setup
void setup() {

  Serial.begin(115200);

  dht.begin();

  Serial.println("DHT11 IoT Monitoring Started");

  // Connect to WiFi
  WiFi.begin(ssid, pass);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");

  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  // Connect to Blynk
  Blynk.config(BLYNK_AUTH_TOKEN);

  Serial.println("Connecting to Blynk...");

  if (Blynk.connect(10000)) {
    Serial.println("Blynk Connection Successful!");
  } else {
    Serial.println("Blynk Connection Failed!");
  }

  // Read sensor every 2 seconds
  timer.setInterval(2000L, sendData);
}

// Main loop
void loop() {

  if (WiFi.status() == WL_CONNECTED) {
    if (!Blynk.connected()) {
      Blynk.connect(1000);
    }
  }

  Blynk.run();
  timer.run();
}
