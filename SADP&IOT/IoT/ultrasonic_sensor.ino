/*
#define TRIG_PIN  9
#define ECHO_PIN  10
#define LED_PIN   LED_BUILTIN

void setup() {
  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT); // Trigger pin sends ultrasonic pulse
  pinMode(ECHO_PIN, INPUT);  // Echo pin receives reflected pulse
  pinMode(LED_PIN, OUTPUT);  // LED output
}

void loop() {

  // Send ultrasonic trigger pulse
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  // Measure echo pulse duration
  long duration = pulseIn(ECHO_PIN, HIGH);

  // Calculate distance in centimeters
  float distance = duration * 0.0343 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Blink LED if distance is less than 20 cm
  if (duration > 0 || distance < 20) {
    digitalWrite(LED_PIN, HIGH);
    delay(200);
    digitalWrite(LED_PIN, LOW);
    delay(200);
  }
  else {
    digitalWrite(LED_PIN, LOW);
  }

  delay(100);
}
*/
const int trig = 9, echo = 10, led = 13;
long duration;
float distance;
unsigned long prev = 0, interval;
bool state = LOW;

void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  duration = pulseIn(echo, HIGH, 30000);

  if (duration == 0) {
    Serial.println("No echo");
    digitalWrite(led, LOW);
    state = LOW;
  } else {
    distance = duration * 0.0343 / 2;
    Serial.println(String(distance) + " cm");

    interval = distance <= 10 ? 100 :
               distance <= 30 ? 250 :
               distance <= 60 ? 500 : 900;

    if (millis() - prev >= interval) {
      prev = millis();
      state = !state;
      digitalWrite(led, state);
    }
  }
  delay(100);
}