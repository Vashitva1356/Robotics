#define touchpin 2
#define ledpin 13
#define buzzer 9

void setup() {
pinMode(ledpin,OUTPUT);
pinMode(buzzer,OUTPUT);
pinMode(touchpin,INPUT);
Serial.begin(9600);
}

void loop() {
int touchstate = digitalRead(touchpin);
if(touchstate==0){
  Serial.print(" Biometric Captured ");
  digitalWrite(ledpin,HIGH);
  digitalWrite(buzzer,HIGH);
  delay(100);
}
else{
  Serial.print(" Retry! ");
  digitalWrite(ledpin,LOW);
  digitalWrite(buzzer,LOW);
}
  delay(500);

}