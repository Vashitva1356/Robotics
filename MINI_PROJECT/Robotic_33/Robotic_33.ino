// Making Motor  Objects
#define motor1 2
#define motor2 3
#define ENA 9
#define ENB 10

void setup() {
Serial.begin(9600);
Serial.print("L293D Motor Shield Control Started");

}

void loop() {
digitalWrite(motor1,HIGH);
digitalWrite(motor2,LOW);
Serial.println("Moving Forward");
for (int speed = 0; speed <= 255; speed +=5){
  analogWrite(ENA,speed);
  analogWrite(ENB,speed);
  Serial.println(speed);
  delay(100);
}
digitalWrite(motor1,LOW);
digitalWrite(motor2,HIGH);
Serial.println("Moving Backward");
for (int speed = 0; speed <= 255; speed +=5){
  analogWrite(ENA,speed);
  analogWrite(ENB,speed);
  Serial.println(speed);
  delay(100);
}
}