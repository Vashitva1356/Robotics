void setup() {
  Serial.begin(9600);    // Start Bluetooth communication
  pinMode(13, OUTPUT);    // LED pin
}

void loop() {
  if (Serial.available()) {
    String val = Serial.readString();  // Read data from phone

    if (val == "light on") {
      digitalWrite(13, HIGH);  // LED ON
    } 
    else if (val == "light off") {
      digitalWrite(13, LOW);   // LED OFF
    }
  }
}