#define TRIG_PIN 9
#define ECHO_PIN 10
#define BUZZER_PIN 13

void setup() {
pinMode(TRIG_PIN,OUTPUT);
pinMode(ECHO_PIN,INPUT);
pinMode(BUZZER_PIN,OUTPUT);
Serial.begin(9600);

}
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
  digitalWrite(BUZZER_PIN,HIGH);
}
else{
 digitalWrite(BUZZER_PIN,LOW); 
}
}

