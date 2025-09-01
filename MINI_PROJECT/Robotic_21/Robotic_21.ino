#define waterpin A0
#define ledpin 13
#define buzzer 12

void setup() {
pinMode(ledpin,OUTPUT);
pinMode(buzzer,OUTPUT);
pinMode(waterpin,INPUT);
Serial.begin(9600);
}
void loop() {
int waterstate = analogRead(waterpin);
Serial.println(waterstate);
if(waterstate > 200){
  Serial.println(" Water Overflow ");
  digitalWrite(ledpin,HIGH);
  digitalWrite(buzzer,HIGH);
  delay(100);
}
else{
  Serial.print(" Tank is still Fueling ");
  digitalWrite(ledpin,LOW);
  digitalWrite(buzzer,LOW);
}
  delay(500);

}
