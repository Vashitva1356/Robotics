void setup() {
pinMode(13,OUTPUT);
pinMode(12,OUTPUT);
pinMode(A5,INPUT);
Serial.begin(9600);

}

void loop() {
int a = analogRead(A5);
Serial.println(a);

if(a<400){
  Serial.println("LOW Resistance..Day Time");
  digitalWrite(13,HIGH);
  digitalWrite(12,LOW);
}
else{
  Serial.println("HIGH resistance..Night Time");
  digitalWrite(13,LOW);
  digitalWrite(12,HIGH);
}
delay(1000);
}