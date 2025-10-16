int led = 10;
int btnup = 7;
int btndown = 6;
int pre_btnup = LOW;
int pre_btndown = LOW;
int interval = 100;
int ledState = LOW;
unsigned long long preMillis = 0;

void setup() {

  pinMode(led,OUTPUT);
  pinMode(btnup,INPUT);
  pinMode(btndwn,INPUT);

}

void loop() {

  unsigned long long currMillis = millis();
  if (currMillis - preMillis >= interval){
    preMillis = currMillis; 
    ledState = ledState?LOW:HIGH;
    digitalWrite (led,ledState);
  }

  if (pre_btnup == LOW && digitalRead(btnup) == HIGH){
    pre_btnup = digitalRead(btnup);
    delay(20);
    interval = (interval-100 <=100) ?100:interval - 100;
  }
  pre_btnup = digitalRead(btnup);

  if (pre_btndown == LOW && digitalRead(btndown) == HIGH){
    pre_btndown = digitalRead(btndown);
    delay(20);
    interval = (interval+100 >= 2000)?2000:interval + 100;
  }
  pre_btndown = digitalRead(btndown);


}
