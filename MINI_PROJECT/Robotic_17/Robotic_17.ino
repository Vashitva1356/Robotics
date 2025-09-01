#include <Wire.h>  
#include <LiquidCrystal_I2C.h>  
#define TRIG_PIN 9  
#define ECHO_PIN 10  
LiquidCrystal_I2C lcd(0x27, 16, 2);  // Address 0x27 (common), 16 columns, 2 rows
void setup() {
    pinMode(TRIG_PIN, OUTPUT);
    pinMode(ECHO_PIN, INPUT);
    lcd.init();
    lcd.begin(16,2);
    lcd.backlight();
    lcd.setCursor(0,0);
    lcd.print("Distance:");
}
void loop() {
    long duration;
    float distance;
    // Trigger the ultrasonic sensor
    digitalWrite(TRIG_PIN, LOW);
    delayMicroseconds(2);
    digitalWrite(TRIG_PIN, HIGH);
    delayMicroseconds(10);
    digitalWrite(TRIG_PIN, LOW);
    // Read the echo time
    duration = pulseIn(ECHO_PIN, HIGH);
    distance = (duration * 0.034) / 2;  // Convert to cm
    // Display on LCD
    lcd.setCursor(9, 0);
   // lcd.print("    ");  // Clear previous data
    lcd.setCursor(9, 0);
    lcd.print(distance);
    lcd.print("cm ");
    delay(500); // Update every 500ms
}
