#include <SPI.h>
#include <MFRC522.h>

#define SS_PIN 10  // Slave Select pin for MFRC522
#define RST_PIN 9  // Reset pin for MFRC522

MFRC522 mfrc522(SS_PIN, RST_PIN);  // Create an MFRC522 instance

void setup() {
  Serial.begin(9600);  // Start serial communication at 9600 baud rate
  SPI.begin();  // Initialize SPI bus
  mfrc522.PCD_Init();  // Initialize MFRC522 module
  Serial.println("Place your RFID card near the reader...");
}

void loop() {
  if (mfrc522.PICC_IsNewCardPresent()) {  // Check if new card is present
    if (mfrc522.PICC_ReadCardSerial()) {  // Read the card's UID
      Serial.print("UID of the card: ");
      for (byte i = 0; i < mfrc522.uid.size; i++) {
        Serial.print(mfrc522.uid.uidByte[i], HEX);  // Print UID in hexadecimal
        Serial.print(" ");
      }
      Serial.println();
    }
  }
}
