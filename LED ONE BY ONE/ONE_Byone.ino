void setup(){
  DDRD |= (0xff);    //output  
}
void loop(){
  for (int i = 0; i < 8; i++)
  {
    PORTD = (1 << i);
    delay(100);
  }  
}
