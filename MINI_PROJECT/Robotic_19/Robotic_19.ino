#define flamepin 2
#define ledpin 13
#define buzzer 9

void setup() {
pinMode(ledpin,OUTPUT);
pinMode(buzzer,OUTPUT);
pinMode(flamepin,INPUT);
Serial.begin(9600);
}

void loop() {
int flamestate = digitalRead(flamepin);
if(flamestate==0){
  Serial.print(" Warning! Fire Detected ");
  digitalWrite(ledpin,HIGH);
  digitalWrite(buzzer,HIGH);
  delay(100);
}
else{
  Serial.print(" Stay Alert ");
  digitalWrite(ledpin,LOW);
  digitalWrite(buzzer,LOW);
}
  delay(500);

}
