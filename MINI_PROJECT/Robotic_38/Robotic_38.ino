void setup() {
  
pinMode(13,OUTPUT);
pinMode(2,INPUT);
Serial.begin(9600);

}

void loop() {

int a = digitalRead(2);
Serial.println(a);

if(a==0){

  digitalWrite(13,HIGH);
  Serial.println("Motion Detected");
}

else{

  digitalWrite(13,LOW);
  Serial.println("No Motion");

}

delay(400);

}
