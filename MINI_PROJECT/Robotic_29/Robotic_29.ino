#include<Keypad.h>
#define ROWS 4
#define COLS 4
#define LED_PIN 12
#define BUZZER_PIN 10
char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}};
byte rowPins[ROWS] = {9,8,7,6};
byte colPins[COLS] = {5,4,3,2};
Keypad keypad = Keypad(makeKeymap(keys),rowPins,colPins,ROWS,COLS);
void setup() {
Serial.begin(9600);
pinMode(12,OUTPUT);
pinMode(10,OUTPUT);}
void loop() {
char key = keypad.getKey();
if(key){
  Serial.print("Key Pressed: ");
  Serial.println(key);}
if(key=='A'){
  digitalWrite(LED_PIN,HIGH);
  Serial.println("LED ON");}
else if (key=='B'){
  digitalWrite(LED_PIN,LOW);
  Serial.println("LED OFF");}
else if (key=='C'){
  digitalWrite(BUZZER_PIN,HIGH);
  Serial.println("BUZZER ON");}
else if (key=='D'){
  digitalWrite(BUZZER_PIN,LOW);
  Serial.println("BUZZER OFF");}
}
