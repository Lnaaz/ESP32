int ledred = 12;
int ledgreen = 13;
int ledblue = 14;

void setup() {
    pinMode(ledred, OUTPUT);
    pinMode(ledgreen, OUTPUT);
    pinMode(ledblue, OUTPUT);
}

void loop() {
  digitalWrite(ledred, HIGH);
  delay(100);
  digitalWrite(led, LOW);
  delay(100);
}
