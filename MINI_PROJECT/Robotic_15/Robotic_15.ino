#include<Servo.h>
#define TRIG_PIN 9
#define ECHO_PIN 10
#define SERVO_PIN 6
Servo binServo;
void setup (){
pinMode(TRIG_PIN,OUTPUT);
pinMode(ECHO_PIN,INPUT);
binServo.attach(SERVO_PIN);
binServo.write(0);
Serial.begin(9600);
}
void loop(){
  // trigger the ultrasonic sensor
  digitalWrite(TRIG_PIN,LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN,HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN,LOW);
// read the echo signal
long duration=pulseIn(ECHO_PIN,HIGH);
int distance=duration*0.034/2; // convert to cm
  Serial.println("Distance: ");
  Serial.println(distance);
  Serial.println("cm");
  if(distance>0 && distance<=20){
    binServo.write(90);
    Serial.println("Lid Open");
    delay(2000);
    binServo.write(0);
    Serial.println("Lid Closed");
  }
delay(500);
}