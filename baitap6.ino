#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int POWER_BTN = 8;
int LEFT_BTN = 9;
int RIGHT_BTN = 10;

int PRE_POWER = HIGH;
int PRE_LEFT = HIGH;
int PRE_RIGHT = HIGH;

bool screenOn = true;
int pos = 0;


void setup() {
  lcd.begin(16, 2);
  lcd.setCursor(pos, 0);
  lcd.print("HELLO");

  pinMode(POWER_BTN, INPUT);
  pinMode(LEFT_BTN, INPUT);
  pinMode(RIGHT_BTN, INPUT);
}

void loop() {
  int POWER_TT = digitalRead(POWER_BTN);
  int LEFT_TT = digitalRead(LEFT_BTN);
  int RIGHT_TT = digitalRead(RIGHT_BTN);

  if (POWER_TT == LOW && PRE_POWER == HIGH) {
    screenOn = !screenOn;
    if (screenOn) lcd.display();
    else lcd.noDisplay();
    
  }

  if (LEFT_TT == LOW && PRE_LEFT == HIGH) {
    pos -= 2;
    if (pos < 0) pos = 0;
    lcd.clear();
    lcd.setCursor(pos, 0);
    lcd.print("HELLO");
    
  }

  if (RIGHT_TT == LOW && PRE_RIGHT == HIGH) {
    pos += 2;
    if (pos > 11) pos = 11;
    lcd.clear();
    lcd.setCursor(pos, 0);
    lcd.print("HELLO");
    
  }

  PRE_POWER = POWER_TT;
  PRE_LEFT = LEFT_TT;
  PRE_RIGHT = RIGHT_TT;
}
