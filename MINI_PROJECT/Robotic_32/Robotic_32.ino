// Making Motor  Objects
#define motor1 2
#define motor2 3

void setup() {
Serial.begin(9600);
Serial.print("L293D Motor Shield Control Started");

}

void loop() {
digitalWrite(motor1,HIGH);
digitalWrite(motor2,LOW);
Serial.println("Moving Forward");
delay(2000);
// Move backward
digitalWrite(motor1,LOW);
digitalWrite(motor2,HIGH);
Serial.println("Moving Backward");
delay(2000);
}
