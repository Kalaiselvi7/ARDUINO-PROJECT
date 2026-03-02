void setup() {
  Serial.begin(9600);   // For viewing ADC value
}

void loop() {
  int adcValue = analogRead(A0);  // Read ADC from pin A0
  Serial.println(adcValue);       // Print value (0–1023)
  delay(500);
}
