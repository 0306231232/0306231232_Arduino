int led[] = {1,2,3,4,5,6,7,8,9,10,11,12};
int N1[] = {1,2,3};
int N2[] = {4,5,6};
int N3[] = {7,8,9};
int N4[] = {10,11,12};
int interval = 3000;
int COUNT = 1;
unsigned long long preMillis = 0;
void setup() {

  for (int i = 0; i< sizeof(led); i++){
    pinMode(led[i],OUTPUT);
  }

}

void loop() {
  unsigned long long currMillis = millis();
  if (currMillis-preMillis >= interval){
    preMillis = currMillis;
    COUNT++;
  }
  switch (state){
    case 1: {
      interval = 3000;
      digitalWrite(N1[0],LOW);
      digitalWrite(N3[0],LOW);
      digitalWrite(N1[1],LOW);
      digitalWrite(N3[1],LOW);
      digitalWrite(N2[1],LOW);
      digitalWrite(N4[1],LOW);
      digitalWrite(N2[2],LOW);
      digitalWrite(N4[2],LOW);

      digitalWrite(N1[2],HIGH);
      digitalWrite(N3[2],HIGH);
      digitalWrite(N2[0],HIGH);
      digitalWrite(N4[0],HIGH);
      }
      break;
    case 2: {
      interval = 2000;
      digitalWrite(d1[0],LOW);
      digitalWrite(d3[0],LOW);
      digitalWrite(d1[2],LOW);
      digitalWrite(d3[2],LOW);
      digitalWrite(d2[1],LOW);
      digitalWrite(d4[1],LOW);
      digitalWrite(d2[2],LOW);
      digitalWrite(d4[2],LOW);

      digitalWrite(d1[1],HIGH);
      digitalWrite(d3[1],HIGH);
      digitalWrite(d2[0],HIGH);
      digitalWrite(d4[0],HIGH);
      }
      break;
    case 3: {
      interval = 3000;

      digitalWrite(d2[0],LOW);
      digitalWrite(d4[0],LOW);
      digitalWrite(d2[1],LOW);
      digitalWrite(d4[1],LOW);
      digitalWrite(d1[1],LOW);
      digitalWrite(d3[1],LOW);
      digitalWrite(d1[2],LOW);
      digitalWrite(d3[2],LOW);

      digitalWrite(d2[2],HIGH);
      digitalWrite(d4[2],HIGH);
      digitalWrite(d1[0],HIGH);
      digitalWrite(d3[0],HIGH);

      }
      break;
    case 4: {
      interval = 2000;
      digitalWrite(d2[0],LOW);
      digitalWrite(d4[0],LOW);
      digitalWrite(d2[2],LOW);
      digitalWrite(d4[2],LOW);
      digitalWrite(d1[1],LOW);
      digitalWrite(d3[1],LOW);
      digitalWrite(d1[2],LOW);
      digitalWrite(d3[2],LOW);

      digitalWrite(d2[1],HIGH);
      digitalWrite(d4[1],HIGH);
      digitalWrite(d1[0],HIGH);
      digitalWrite(d3[0],HIGH);
    }break;
    default: {interval = 3000; COUNT = 1;};
  }

}
