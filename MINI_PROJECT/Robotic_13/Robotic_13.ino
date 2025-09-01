#define TRIG_PIN 9
#define ECHO_PIN 10
#define LED1 13
#define LED2 12
#define LED3 11
void setup() {
pinMode(TRIG_PIN,OUTPUT);
pinMode(ECHO_PIN,INPUT);
pinMode(LED1,OUTPUT);
pinMode(LED2,OUTPUT);
pinMode(LED3,OUTPUT);  
Serial.begin(9600);}
void loop() {
digitalWrite(TRIG_PIN,LOW);
delayMicroseconds(2);
digitalWrite(TRIG_PIN,HIGH);
delayMicroseconds(10);
digitalWrite(TRIG_PIN,LOW);
long duration = pulseIn(ECHO_PIN,HIGH);
float distance = duration*0.034/2;
Serial.print("Distance : ");
Serial.print(distance);
Serial.println(" cm");
if(distance < 10){
  digitalWrite(LED1,HIGH);
  digitalWrite(LED2,LOW);
  digitalWrite(LED3,LOW);}
else if(distance < 20 && distance >= 10 ){
  digitalWrite(LED1,LOW);
  digitalWrite(LED2,HIGH);
  digitalWrite(LED3,LOW);}
 else if(distance >= 20 && distance <25   ){
  digitalWrite(LED1,LOW);
  digitalWrite(LED2,LOW);
  digitalWrite(LED3,HIGH);}
delay(500);
}

