#include<dht11.h>
#define DHT11_PIN 8
dht11 DHT11;


void setup() {
  pinMode(13,OUTPUT);
  Serial.begin(9600);

}

void loop() {
int a = DHT11.read(DHT11_PIN);
float temp = DHT11.temperature;
float humid = DHT11.humidity;
Serial.print("Temperature:(c) ");
Serial.println(temp);
Serial.print("Humidity:(%) ");
Serial.println(humid);
if(temp>35)
{
digitalWrite(13,HIGH);
Serial.println("Excess Room Temperature Please! Turn On the fan");

}
else{
digitalWrite(13,LOW);
Serial.println("Normal room temperature");
}
delay(2000);
}
