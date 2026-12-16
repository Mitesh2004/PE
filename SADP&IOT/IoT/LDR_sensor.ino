/*
#if defined(ESP8266)
  #define LDR_PIN A0
  #define LED_PIN 14
  #define ADC_MAX 1023

#elif defined(ESP32)
  #define LDR_PIN 34
  #define LED_PIN 18
  #define ADC_MAX 4095

#else
  #define LDR_PIN A0
  #define LED_PIN 9
  #define ADC_MAX 1023
#endif

void setup() {
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);

  // ESP32 PWM configuration
  #if defined(ESP32)
    analogWriteResolution(8);
  #endif
}

void loop() {

  // Read LDR light intensity
  int light = analogRead(LDR_PIN);

  // Convert light reading into LED brightness
  int brightness = map(light, 0, ADC_MAX, 255, 0);

  // Control LED brightness
  analogWrite(LED_PIN, brightness);

  Serial.print("Light: ");
  Serial.print(light);

  Serial.print(" | LED Brightness: ");
  Serial.println(brightness);

  delay(200);
}
*/

#if defined(ESP8266)
  #define LDR_PIN 4
  #define LED_PIN 14

#elif defined(ESP32)
  #define LDR_PIN 4
  #define LED_PIN 18

#else
  #define LDR_PIN 2
  #define LED_PIN 9
#endif

void setup() {
  Serial.begin(9600);

  pinMode(LDR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {

  // Read digital output of LDR module
  int light = digitalRead(LDR_PIN);

  // Control LED according to light
  if (light == LOW) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("Darkness Detected - LED ON");
  }
  else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("Light Detected - LED OFF");
  }
  delay(500);
}
