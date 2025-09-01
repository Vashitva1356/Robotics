void setup() {
pinMode(13,OUTPUT);
pinMode(8,INPUT_PULLUP);


}

void loop() {
int a = digitalRead(8);
if(a == 0){
  digitalWrite(13,HIGH);
}
else{
  digitalWrite(13,LOW);
}
}
