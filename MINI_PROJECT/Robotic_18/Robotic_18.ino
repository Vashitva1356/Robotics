#include<LiquidCrystal_I2C.h>
#include<Wire.h>
LiquidCrystal_I2C lcd(0x27,16,2);

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("Hello! Vashitva");
}
void loop() {
  for (int i = 0; i< 16; i++){
  lcd.scrollDisplayLeft();
    delay(300);
  }
 for (int i = 0; i< 16; i++){
  lcd.scrollDisplayRight();
    delay(300);
  }  
}