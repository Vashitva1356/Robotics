#include <IRremote.h>
const int RECV_PIN = 2;  // TSOP1738 output connected to D2
 int toggleState_1=0;
  int toggleState_2=0;
void setup() {
   pinMode(12,OUTPUT);
     pinMode(11,OUTPUT);
    Serial.begin(9600);
    IrReceiver.begin(RECV_PIN, ENABLE_LED_FEEDBACK); // Start IR receiver  
}
void loop() {
    if (IrReceiver.decode()) {
        unsigned long receivedCode = IrReceiver.decodedIRData.decodedRawData;
        Serial.print("Received Code: 0x");
        Serial.println(receivedCode, HEX);

        switch(receivedCode){
        case 0xc00001: 
        if(toggleState_1 == 0){
          digitalWrite(12, HIGH);// turn on switch 1                
          toggleState_1 = 1;
          }
          else{
          digitalWrite(12, LOW); // turn off switch 1                  
          toggleState_1 = 0;
         }
           delay(300);
             break;
        
            case 0xc00003: 
        if(toggleState_2 == 0){
          digitalWrite(11, HIGH);// turn on switch 1                
          toggleState_2 = 1;
          }
          else{
          digitalWrite(11, LOW); // turn off switch 1                  
          toggleState_2 = 0;
         }
           delay(300);
            break;
            default:break;               
        }
        IrReceiver.resume();  // Ready for next signal
    }
}