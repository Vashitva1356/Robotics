// IR sensor pins
int leftSensor = 2;
int rightSensor = 3;

// L298N motor pins
int in1 = 8; 
int in2 = 9; 
int in3 = 10; 
int in4 = 11; 

void setup() {
  pinMode(leftSensor, INPUT);
  pinMode(rightSensor, INPUT);
  
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
}

void loop() {
  int left = digitalRead(leftSensor);   // LOW on black
  int right = digitalRead(rightSensor); // LOW on black

  if(left == LOW && right == LOW) {
    forward();
  }
  else if(left == LOW && right == HIGH) {
    leftTurn();
  }
  else if(left == HIGH && right == LOW) {
    rightTurn();
  }
  else {
    stopMotors(); // if both HIGH (off line)
  }
}

void forward() {
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}

void leftTurn() {
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}

void rightTurn() {
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
}

void stopMotors() {
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
}