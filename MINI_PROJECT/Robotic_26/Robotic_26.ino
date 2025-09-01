#include<LiquidCrystal_I2C.h>
#include<Wire.h>
LiquidCrystal_I2C lcd(0x27,16,2);

byte customChar[8] = {
  B00000,
  B11011,
  B11011,
  B00000,
  B10001,
  B01110,
  B00000,
  B00000
}; 

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.createChar(0, customChar);
  lcd.setCursor(4,0);
  lcd.write(byte(0));
}

void loop() {
for(int i = 0; i < 16; i++){
  lcd.scrollDisplayRight();
  delay(300);
}
for(int i = 0; i < 16; i++){
  lcd.scrollDisplayLeft();
  delay(300);
}
}
