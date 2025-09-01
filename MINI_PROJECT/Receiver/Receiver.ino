#include <RH_ASK.h>
#include <SPI.h>

RH_ASK rf_driver(2000, 11, 12);

void setup() {
    pinMode(LED_BUILTIN, OUTPUT); // Built-in LED (usually pin 13)
    Serial.begin(9600);
    delay(1000);
    Serial.println("Starting receiver setup...");
    
    if (!rf_driver.init()) {
        Serial.println("RF driver init failed! Check connections.");
        while (1) {
            Serial.println("Stuck in init failure loop");
            delay(1000);
        }
    } else {
        Serial.println("RF receiver ready hai!");
    }
}

void loop() {
    uint8_t buf[60];
    uint8_t buflen = sizeof(buf);
    
    Serial.println("Checking for message...");
    if (rf_driver.recv(buf, &buflen)) {
        buf[buflen] = '\0';
        Serial.print("Message Received: ");
        Serial.println((char*)buf);
        digitalWrite(LED_BUILTIN, HIGH); // LED on jab message receive ho
        delay(200);
        digitalWrite(LED_BUILTIN, LOW); // LED off
    } else {
        Serial.println("No message received yet.");
    }
    delay(1000);
}