int ledRed = 11;
int ledYellow = 10;
int btn = 3;
int pre_btn = LOW;
int state = 0;
void setup() {
  pinMode(ledRed,OUTPUT);
  pinMode(ledYellow,OUTPUT);
  pinMode(btn,INPUT);
}

void loop() {

  if (pre_btn == LOW && digitalRead(btn) == HIGH){
    pre_btn = digitalRead(btn);
    state++;
  }
  pre_btn = digitalRead(btn);

  switch(state){
    case 1: {
      digitalWrite(ledYellow,HIGH);
      digitalWrite(ledRed,HIGH);
    }break;
    case 2: {
      digitalWrite(ledYellow,LOW);
      digitalWrite(ledRed,LOW);
    }break;
    case 3: {
      digitalWrite(ledYellow,HIGH);
      digitalWrite(ledRed,LOW);
    }break;
    case 4: {
      digitalWrite(ledYellow,LOW);
      digitalWrite(ledRed,HIGH);
    }break;
    default: {
      state = 0; 
      digitalWrite(ledYellow,LOW);
      digitalWrite(ledRed,LOW);
    }
  }

}
