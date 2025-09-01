# include<Servo.h>
# define TRIG_PIN 9
# define ECHO_PIN 8
# define SERVO_PIN 10
# define IN1 3
# define IN2 4
# define IN3 5
# define IN4 6

Servo myServo;

void setup() {
  pinMode(TRIG_PIN,OUTPUT);
  pinMode(ECHO_PIN,INPUT);
  pinMode(IN1,OUTPUT);
  pinMode(IN2,OUTPUT);
  pinMode(IN3,OUTPUT);
  pinMode(IN4,OUTPUT);
  myServo.attach(SERVO_PIN);
  myServo.write(90); 
  Serial.begin(9600);
}
    long getDistance() {
    digitalWrite(TRIG_PIN,LOW);
    delayMicroseconds(2);
    digitalWrite(TRIG_PIN,HIGH);
    delayMicroseconds(10);
    digitalWrite(TRIG_PIN,LOW);
    long duration = pulseIn(ECHO_PIN,HIGH);
    int distance = duration * 0.034/2;
    return distance;
  }

  void forward() {
    digitalWrite(IN1,HIGH);
    digitalWrite(IN2,LOW);
    digitalWrite(IN3,HIGH);
    digitalWrite(IN4,LOW);
  }
  void stopBot(){
    digitalWrite(IN1,LOW);
    digitalWrite(IN2,LOW);
    digitalWrite(IN3,LOW);
    digitalWrite(IN4,LOW);
  }
  void left(){
    digitalWrite(IN1,LOW);
    digitalWrite(IN2,HIGH);
    digitalWrite(IN3,HIGH);
    digitalWrite(IN4,LOW); 
  }
   void right(){
    digitalWrite(IN1,HIGH);
    digitalWrite(IN2,LOW);
    digitalWrite(IN3,LOW);
    digitalWrite(IN4,HIGH); 

  }


void loop() {
  long d = getDistance();
  if(d > 5 && d < 15 ){
    stopBot();
    delay(300);

    myServo.write(0);
    delay(500);
    long leftDist = getDistance();

    myServo.write(180);
    delay(500);
    long rightDist = getDistance();
    
    myServo.write(90);
    delay(300);

    if(leftDist > rightDist){
      left();
      delay(600); 
    }
    else{
      right();
      delay(600);
    }
  }
    else{
      forward();
      delay(200);
    }
  }
  


