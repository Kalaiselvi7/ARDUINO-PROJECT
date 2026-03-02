int motorPin = 9;

void setup() {
  pinMode(motorPin, OUTPUT);
}

void loop() {
  //analogWrite(motorPin, 128); // 50% speed
  int i;
  for(i=0;i<100;i+=10)
  {
    motorPin = i;
  }
}
