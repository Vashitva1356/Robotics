void setup() {
pinMode(13,OUTPUT);
pinMode(12,OUTPUT);
pinMode(8,INPUT_PULLUP);


}

void loop() {
int a = digitalRead(8);
if(a == 0){
  digitalWrite(13,HIGH);
  digitalWrite(12,LOW);
}
else{
  digitalWrite(12,HIGH);
  digitalWrite(13,LOW);
}
}