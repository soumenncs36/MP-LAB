int gasPin = A0;
int buzzerPin = 8;
int ledPin = 13;
int gasValue;

void setup() {
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  gasValue = analogRead(gasPin);

  if (gasValue > 400) {
    digitalWrite(buzzerPin, HIGH);
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(buzzerPin, LOW);
    digitalWrite(ledPin, LOW);
  }

  delay(200);
}
