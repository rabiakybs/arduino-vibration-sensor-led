int sensorPin = 2;
int led = 13;

void setup() {
  pinMode(sensorPin, INPUT_PULLUP);
  pinMode(led, OUTPUT);
}

void loop() {
  if (digitalRead(sensorPin) == LOW) {
    digitalWrite(led, HIGH);
  } else {
    digitalWrite(led, LOW);
  }
}