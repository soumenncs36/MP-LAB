//led blink using clap
int LEDpin = 13;
int soundPin = 2;
int LEDstate = LOW;

void setup() {
  pinMode(LEDpin, OUTPUT);
  pinMode(soundPin, INPUT);
}

void loop() {
  if (digitalRead(soundPin) == HIGH) {
    LEDstate = !LEDstate;
    digitalWrite(LEDpin, LEDstate);
    delay(300);
  }
}
