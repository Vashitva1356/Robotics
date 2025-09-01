int Ledpins[] = {13,12,11,10,9,8,7,6,5,4};
int Ledcount = 10;

void setup() {
  for(int i = 0; i< Ledcount; i++){
    pinMode(Ledpins[i],OUTPUT);
  }

}

void loop() {
  for(int i = 0; i< Ledcount; i++){
    digitalWrite(Ledpins[i],HIGH);
    delay(100);
    digitalWrite(Ledpins[i],LOW);
  }
  for(int i = Ledcount -1 ; i >= 0 ; i--){
  digitalWrite(Ledpins[i],HIGH);
  delay(100);
  digitalWrite(Ledpins[i],LOW);
  
 }
}
