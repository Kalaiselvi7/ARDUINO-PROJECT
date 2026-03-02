void setup() {
           pinMode(8,INPUT_PULLUP);
           pinMode(3, OUTPUT);
           pinMode(4, OUTPUT);
}


void loop() {
 if(digitalRead(8)==LOW)
 {
  digitalWrite(3,HIGH);
  digitalWrite(4,HIGH);
  delay(300);
   digitalWrite(3,LOW);
  digitalWrite(4,LOW);
  
 }

}
