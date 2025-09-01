#define IR_PIN 2
#define LED_PIN 13
#define BUZZER_PIN 9

void setup() {
pinMode(LED_PIN,OUTPUT);
pinMode(BUZZER_PIN,OUTPUT);
pinMode(IR_PIN,INPUT);
Serial.begin(9600);
}
void loop() {
int IRstate = digitalRead(IR_PIN);
Serial.println(IRstate);
if(IRstate == 0)
{
  Serial.print(" Object Detected ");
  digitalWrite(LED_PIN,HIGH);
  digitalWrite(BUZZER_PIN,HIGH);
  delay(100);
}
else
{
  Serial.print(" Object not found ");
  digitalWrite(LED_PIN,LOW);
  digitalWrite(BUZZER_PIN,LOW);
}
  delay(500);
}
