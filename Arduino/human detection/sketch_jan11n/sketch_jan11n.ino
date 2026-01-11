int pirPin = 2;
int irPin = 3;
int ledPin = 13;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(irPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  int pirState = digitalRead(pirPin);
  int irState = digitalRead(irPin);

  // Human detected by PIR
  if (pirState == HIGH) {
    digitalWrite(ledPin, HIGH);
  } 
  // Obstacle detected by IR
  else if (irState == HIGH) {
    digitalWrite(ledPin, HIGH);
  } 
  else {
    digitalWrite(ledPin, LOW);
  }

  delay(100);
}
