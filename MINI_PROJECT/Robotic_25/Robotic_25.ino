#define VRX A0
#define VRY A1
#define SW  2
#define LED1 3
#define LED2 4
#define BUZZER 5
void setup() {
pinMode(LED1,OUTPUT);
pinMode(LED2,OUTPUT);
pinMode(BUZZER,OUTPUT);
pinMode(VRX,INPUT);
pinMode(VRY,INPUT);
pinMode(SW,INPUT_PULLUP);
Serial.begin(9600);
}
void loop() {
int xValue = analogRead(VRX);
int yValue = analogRead(VRY);
int buttonState = digitalRead(SW);
Serial.print("X");
Serial.println(xValue);
Serial.print("Y");
Serial.println(yValue);
Serial.print("Button: ");
Serial.println(buttonState);
if(xValue<400){
  digitalWrite(LED1,HIGH);
  digitalWrite(LED2,LOW);
}
else if (xValue>600){
  digitalWrite(LED1,LOW);
  digitalWrite(LED2,HIGH);
} 
else{
  digitalWrite(LED1,LOW);
  digitalWrite(LED2,LOW);
}
if (buttonState == 0){
  digitalWrite(BUZZER,HIGH);
  }
  else{
    digitalWrite(BUZZER,LOW);
  }
  delay(100);
}