#define FLEX_PIN A0
#define LED_PIN 13
#define BUZZER_PIN 9

void setup() {
pinMode(LED_PIN,OUTPUT);
pinMode(BUZZER_PIN,OUTPUT);
pinMode(FLEX_PIN,INPUT);
Serial.begin(9600);
}
void loop() {
int flexvalue = analogRead(FLEX_PIN);
Serial.println("Flex Sensor Value: ");
Serial.println(flexvalue);
if(flexvalue < 15)
{
  digitalWrite(LED_PIN,HIGH);
  digitalWrite(BUZZER_PIN,HIGH);
  delay(100);
}
else
{
  digitalWrite(LED_PIN,LOW);
  digitalWrite(BUZZER_PIN,LOW);
}
  delay(500);
}