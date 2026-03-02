void setup() {
  for(int i = 0; i <= 7; i++) {
    pinMode(i, OUTPUT);
  }
}

void loop() {
  // ALL LEDs ON
  for(int i = 0; i <= 7; i++) {
    digitalWrite(i, HIGH);
  }
  delay(1000);

  // ALL LEDs OFF
  for(int i = 0; i <= 7; i++) {
    digitalWrite(i, LOW);
  }
  delay(1000);
}
