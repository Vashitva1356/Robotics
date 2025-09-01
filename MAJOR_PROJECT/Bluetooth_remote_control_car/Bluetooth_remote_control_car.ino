#define IN1 2
#define IN2 3
#define IN3 4
#define IN4 5
#define ENA 10
#define ENB 11
#define BUZZER_PIN 12
#define LED1  6
#define LED2  7

void setup() {
  Serial.begin(9600);
  pinMode(IN1,OUTPUT);
  pinMode(IN2,OUTPUT);
  pinMode(IN3,OUTPUT);
  pinMode(IN4,OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED1, OUTPUT);
  pinMode(ENA,OUTPUT);
  pinMode(ENB,OUTPUT);
  
}

void loop() {
  if (Serial.available()){
    char val = Serial.read();
    if(val =='F'){
      analogWrite(ENA,150);
      analogWrite(ENB,150);
      digitalWrite(IN1,HIGH);
      digitalWrite(IN2,LOW);
      digitalWrite(IN3,HIGH);
      digitalWrite(IN4,LOW);
    }
      else if(val =='B'){
      analogWrite(ENA,150);
      analogWrite(ENB,150);
      digitalWrite(IN1,LOW);
      digitalWrite(IN2,HIGH);
      digitalWrite(IN3,LOW);
      digitalWrite(IN4,HIGH);
    }
      else if(val =='L'){
      analogWrite(ENA,150);
      analogWrite(ENB,150);
      digitalWrite(IN1,LOW);
      digitalWrite(IN2,HIGH);
      digitalWrite(IN3,HIGH);
      digitalWrite(IN4,LOW);
      }
      else if(val =='R'){
      analogWrite(ENA,150);
      analogWrite(ENB,150);
      digitalWrite(IN1,HIGH);
      digitalWrite(IN2,LOW);
      digitalWrite(IN3,LOW);
      digitalWrite(IN4,HIGH);
    }
      else if(val =='S'){
      digitalWrite(IN1,LOW);
      digitalWrite(IN2,LOW);
      digitalWrite(IN3,LOW);
      digitalWrite(IN4,LOW);
    }
      else if(val =='Y'){
      digitalWrite(BUZZER_PIN,HIGH);
      delay(380);
      digitalWrite(BUZZER_PIN,LOW);
      }
      else if(val =='U'){
      digitalWrite(LED1,HIGH);
      digitalWrite(LED2,HIGH);
      }
      else if(val ==  'u')
      {
      digitalWrite(LED1,LOW);
      digitalWrite(LED2,LOW); 
    }    
  }
}


 