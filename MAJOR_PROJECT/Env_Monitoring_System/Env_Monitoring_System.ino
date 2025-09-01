#include <LiquidCrystal_I2C.h>
#include <Wire.h>
#include <dht11.h>

#define DHT11_PIN 2

#define BUTTON_PIN1 6
#define BUTTON_PIN2 7
#define BUTTON_PIN3 8
#define MQ2_PIN 9
#define LDR_PIN 10

dht11 DHT11;
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  pinMode(BUTTON_PIN1, INPUT_PULLUP);
  pinMode(BUTTON_PIN2, INPUT_PULLUP);
  pinMode(BUTTON_PIN3, INPUT_PULLUP);
  pinMode(MQ2_PIN, INPUT);
  pinMode(LDR_PIN, INPUT);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Env Monitoring");
  lcd.setCursor(0, 1);
  lcd.print("System Ready!");
  delay(2000);
  lcd.clear();
}

void loop() {
  int buttonState1 = digitalRead(BUTTON_PIN1);
  int buttonState2 = digitalRead(BUTTON_PIN2);
  int buttonState3 = digitalRead(BUTTON_PIN3);


  if (buttonState1 == LOW) {
int TH = DHT11.read(DHT11_PIN);
float temperature = DHT11.temperature;
float humidity = DHT11.humidity;


    lcd.setCursor(0, 0);
    lcd.print("Temp: ");
    lcd.print(temperature);
    lcd.print(" C");

    lcd.setCursor(0, 1);
    lcd.print("Hum: ");
    lcd.print(humidity);
    lcd.print(" %");

    delay(2000);
    lcd.clear();
  }

  if (buttonState2 == LOW) {
    int gas = digitalRead(MQ2_PIN);

    lcd.setCursor(0, 0);
    if (gas == LOW) {
      lcd.print("Smoke Detected!");
    } else {
      lcd.print("Air is Clean");
    }

    lcd.setCursor(0, 1);
    lcd.print("MQ2 Sensor");
    delay(2000);
    lcd.clear();
  }

 
  if (buttonState3 == LOW) {
    int light = digitalRead(LDR_PIN);

    lcd.setCursor(0, 0);
    if (light == LOW) {
      lcd.print("Light Present");
    } else {
      lcd.print("Darkness Detected");
    }

    lcd.setCursor(0, 1);
    lcd.print("LDR Sensor");
    delay(2000);
    lcd.clear();
  }
}
