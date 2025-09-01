void setup() {
pinMode(13,OUTPUT);
pinMode(8,INPUT_PULLUP);
pinMode(9,INPUT_PULLUP);


}

void loop() {
int a = digitalRead(8);
int b = digitalRead(9);
if(a == 0){
  digitalWrite(13,HIGH);
}

else if (b==0){
  digitalWrite(13,LOW);
}
}