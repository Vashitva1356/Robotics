int Ledpins[] = {13,12,11,10,9,8,7,6,5,4};
int Ledcount = 10;

void setup() {
  for(int i = 0; i< Ledcount; i++){
    pinMode(Ledpins[i],OUTPUT);
  }
 randomSeed(analogRead(0));
}

void loop() {
  for(int i = 0; i< Ledcount; i++){
    digitalWrite(Ledpins[i],LOW);
  
  }
  for(int i = 0 ; i < 3 ; i++){
    int disco = random(0,Ledcount);
    digitalWrite(Ledpins[disco],HIGH); 
 }
 delay(200);
}
