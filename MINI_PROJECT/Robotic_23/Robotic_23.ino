#define SOIL_PIN A0
#define LED_PIN 13
#define BUZZER_PIN 9

void setup() {
pinMode(LED_PIN,OUTPUT);
pinMode(BUZZER_PIN,OUTPUT);
pinMode(SOIL_PIN,INPUT);
Serial.begin(9600);
}
void loop() {
int soilstate = analogRead(SOIL_PIN);
Serial.println(soilstate);
if(soilstate < 400)
{
  Serial.print(" Moisture Soil Detected ");
  digitalWrite(LED_PIN,HIGH);
  digitalWrite(BUZZER_PIN,HIGH);
  delay(100);
}
else
{
  Serial.print(" Moisture Soil not found ");
  digitalWrite(LED_PIN,LOW);
  digitalWrite(BUZZER_PIN,LOW);
}
  delay(500);
}