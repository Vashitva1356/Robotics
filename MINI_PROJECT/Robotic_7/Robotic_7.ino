void setup() {
pinMode(10,OUTPUT);
pinMode(11,OUTPUT);
pinMode(12,OUTPUT);
pinMode(4,INPUT_PULLUP);
pinMode(5,INPUT_PULLUP);
pinMode(6,INPUT_PULLUP);
pinMode(7,INPUT_PULLUP);
}

void loop() {
int a = digitalRead(4);
int b = digitalRead(5);
int c = digitalRead(6);
int d = digitalRead(7);

if(a == 0){
  digitalWrite(10,HIGH);
}

if (b==0){
  digitalWrite(11,HIGH);
}
if (c==0){
  digitalWrite(12,HIGH);
}
if (d==0){
  digitalWrite(10,LOW);
  digitalWrite(11,LOW);
  digitalWrite(12,LOW);
}
}