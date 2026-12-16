
#if defined(ESP8266)
  #define VIBRATION_PIN 4
  #define LDR_PIN A0

#elif defined(ESP32)
  #define VIBRATION_PIN 18
  #define LDR_PIN 34

#else
  #define VIBRATION_PIN 2
  #define LDR_PIN A0
#endif

void setup() {
  Serial.begin(9600);

  pinMode(VIBRATION_PIN, INPUT);

  Serial.println("Vibration and Light Monitoring Started");
}

void loop() {

  // Read vibration sensor
  int vibration = digitalRead(VIBRATION_PIN);

  // Read light intensity from LDR
  int light = analogRead(LDR_PIN);

  // Display vibration status
  if (vibration == LOW) {
    Serial.println("Vibration Detected!");
  }
  else {
    Serial.println("No Vibration");
  }

  // Display light intensity
  Serial.print("Light Intensity: ");
  Serial.println(light);

  delay(500);
}
