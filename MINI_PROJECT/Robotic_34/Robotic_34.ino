#include <SPI.h>
#include <MFRC522.h>
#define SS_PIN 10
#define RST_PIN 9
MFRC522 mfrc522(SS_PIN, RST_PIN);   // Create MFRC522 instance.
void setup() 
{
  Serial.begin(9600);   // Start serial communication
  SPI.begin();          // Start SPI
  mfrc522.PCD_Init();   // Init MFRC522
  Serial.println("Approximate your card to the reader...");
}
void loop() 
{                                               // Look for a card
  if ( ! mfrc522.PICC_IsNewCardPresent()) {
    return;
  }
  if ( ! mfrc522.PICC_ReadCardSerial()) {
    return;
  }                                             // Show UID
  Serial.print("UID tag :");
  String content = "";
  for (byte i = 0; i < mfrc522.uid.size; i++) 
  {
    if (mfrc522.uid.uidByte[i] < 0x10)
    content += "0";
    content += String(mfrc522.uid.uidByte[i], HEX);
    content += " ";
  }
  content.trim();  // Remove trailing space
  content.toUpperCase();
  Serial.println(content);
  Serial.print("Message : ");
  if (content == "F6 E7 C2 01") // Replace with your own UID
  {
    Serial.println("Authorized access");
  }
  else
  {
    Serial.println("Access denied");
  }
}