
// How to light on Led RGB with esp32 board?

int ledred = 12;
int ledgreen = 13;
int ledblue = 14;

void setup() {
    pinMode(ledred, OUTPUT);
    pinMode(ledgreen, OUTPUT);
    pinMode(ledblue, OUTPUT);
// Setting the pins to input or output mode. 
}

void loop() {
  digitalWrite(ledred, HIGH);
  delay(1000);
  digitalWrite(ledred, LOW);
  digitalWrite(ledgreen, HIGH);
  delay(1000);
  digitalWrite(ledgreen, LOW);
  digitalWrite(ledblue, HIGH);
  delay(1000);
  digitalWrite(ledblue, LOW);
  // Lighting on and off the RGB.
  // delay is for blinling mode. 1 sec on and 1 sec off.
}

