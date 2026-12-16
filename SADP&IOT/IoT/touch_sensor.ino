/*
#if defined(ESP8266)
  #define TOUCH_PIN 4
#elif defined(ESP32)
  #define TOUCH_PIN 18
#else
  #define TOUCH_PIN 2
#endif

#define LED_PIN LED_BUILTIN

void setup() {
  Serial.begin(9600);

  pinMode(TOUCH_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  Serial.println("Finger Detection Started");
}

void loop() {

  int touch = digitalRead(TOUCH_PIN);

  if (touch == HIGH) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("Finger Detected!");
  }
  else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("No Finger Detected");
  }

  delay(200);
}
*/



#if defined(ESP8266)
  #define TOUCH_PIN 4
#elif defined(ESP32)
  #define TOUCH_PIN 18
#else
  #define TOUCH_PIN 2
#endif

#define LED_PIN LED_BUILTIN

bool ledState = LOW;
bool lastTouch = LOW;

void setup() {
  Serial.begin(9600);

  pinMode(TOUCH_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  digitalWrite(LED_PIN, ledState);

  Serial.println("Touch Switch Started");
}

void loop() {

  bool touch = digitalRead(TOUCH_PIN);

  // Detect a new touch
  if (touch == HIGH && lastTouch == LOW) {

    ledState = !ledState;
    digitalWrite(LED_PIN, ledState);

    Serial.println(ledState ? "LED ON" : "LED OFF");

    delay(50); // Simple debounce
  }

  lastTouch = touch;
}


