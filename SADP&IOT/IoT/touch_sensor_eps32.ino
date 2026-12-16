
#define TOUCH_PIN T0       // GPIO4 (ESP32)
#define LED_PIN LED_BUILTIN

bool ledState = LOW;
bool lastTouch = false;

int threshold = 30;

void setup() {
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);

  Serial.println("ESP32 Touch Switch Started");
}

void loop() {

  int touchValue = touchRead(TOUCH_PIN);

  bool currentTouch = (touchValue < threshold);

  // Detect new touch
  if (currentTouch && !lastTouch) {

    ledState = !ledState;
    digitalWrite(LED_PIN, ledState);

    Serial.println(ledState ? "LED ON" : "LED OFF");
  }

  lastTouch = currentTouch;

  Serial.print("Touch Value: ");
  Serial.println(touchValue);

  delay(100);
}
