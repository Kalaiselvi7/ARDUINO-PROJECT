void setup() {

  pinMode(0,OUTPUT);
  pinMode(1,OUTPUT);
  pinMode(2,OUTPUT);
  pinMode(3,OUTPUT);
  pinMode(4,OUTPUT);
  pinMode(5,OUTPUT);
  pinMode(6,OUTPUT);
  pinMode(7,OUTPUT);

  //or
  // DDRD = 0xFF;  whole portD is on //1111 1111
  
}

void loop() {

 int i;
 //int a[10] = {0x88,0x80,0xc6,0xc0,0x86,0x8e,0x8c};      A,B,C.....
 int a[10] = {
  0xC0, // 0
  0xF9, // 1
  0xA4, // 2
  0xB0, // 3
  0x99, // 4
  0x92, // 5
  0x82, // 6
  0xF8, // 7
  0x80, // 8
  0x90  // 9
 };
 for(i=0;i<10;i++)
 {
     PORTD = a[i];
     delay(500);
 }

}
