const int POT = A0;
const int LED = 9;

void setup() {
  pinMode(LED, OUTPUT);
}

void loop() {
  int value = analogRead(POT);
  int brightness = map(value, 10, 800, 80, 25);

  analogWrite(LED, brightness);
  delay(20);
}
