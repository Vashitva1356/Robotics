void setup() {
pinMode(13,OUTPUT);
pinMode(A2,INPUT);
Serial.begin(9600);

}

void loop() {
int a = analogRead(A2);
Serial.println(a);

if(a<400){
  Serial.println("LED OFF");
  digitalWrite(13,LOW);
}
else{
  Serial.println("LED ON");
  digitalWrite(13,HIGH);
}
delay(1000);
}
