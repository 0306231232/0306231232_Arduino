#include <Wire.h>
//#include <LiquidCrystal_I2C.h>

//LiquidCrystal_I2C lcd(0x27, 16, 2);

#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 10, 5, 4, 3, 2);

int E_BTN = 8;
int O_BTN = 6;
int F_BTN = 9;
int S_BTN = 7;
int PRE_E_BTN = LOW;
int PRE_O_BTN = LOW;
int PRE_F_BTN = LOW;
int PRE_S_BTN = LOW;

char truoc = '\0'; 
char hienTai = '\0';
int cot = 0;   
int dong = 0;  

byte chu_EE[8] = {
  B01100,
  B10010,
  B00000,
  B11110,
  B10000,
  B11110,
  B10000,
  B11110
};

byte chu_OO[8] = {
  B01100,
  B10010,
  B00000,
  B01100,
  B10010,
  B10010,
  B10010,
  B01100
};

byte chu_ES[8] = {
  B00100,
  B01000,
  B00000,
  B11110,
  B10000,
  B11110,
  B10000,
  B11110
};

byte chu_EF[8] = {
  B00100,
  B00010,
  B00000,
  B11110,
  B10000,
  B11110,
  B10000,
  B11110
};

byte chu_OS[8] = {
  B00100,
  B01000,
  B00000,
  B01100,
  B10010,
  B10010,
  B10010,
  B01100
};

byte chu_OF[8] = {
  B00100,
  B00010,
  B00000,
  B01100,
  B10010,
  B10010,
  B10010,
  B01100
};

void setup() {
  lcd.begin(16, 2); 
  lcd.createChar(0, chu_EE);
  lcd.createChar(1, chu_OO);
  lcd.createChar(2, chu_ES);
  lcd.createChar(3, chu_EF);
  lcd.createChar(4, chu_OS);
  lcd.createChar(5, chu_OF);
   
//  lcd.init();
//  lcd.backlight();
  lcd.setCursor(0, 0);

  lcd.print('E');

  pinMode(E_BTN, INPUT);
  pinMode(O_BTN, INPUT);
  pinMode(F_BTN, INPUT);
  pinMode(S_BTN, INPUT);
}

void loop() {
  int E_BTN_TT = digitalRead(E_BTN);
  int F_BTN_TT = digitalRead(F_BTN);
  int S_BTN_TT = digitalRead(S_BTN);
  int O_BTN_TT = digitalRead(O_BTN);
  if ( E_BTN_TT == HIGH && PRE_E_BTN == LOW ) {
    hienTai = 'E';
    delay(200);
  } 
  else if (O_BTN_TT == HIGH && PRE_O_BTN == LOW) {
    hienTai = 'O';
    delay(200);
  } 
  else if (F_BTN_TT == HIGH && PRE_F_BTN == LOW) {
    hienTai = 'F';
    delay(200);
  } 
  else if (S_BTN_TT == HIGH && PRE_S_BTN == LOW) {
    hienTai = 'S';
    delay(200);
  } 
  else {
    hienTai = '\0';
  }

  if (hienTai != '\0') {

    
    switch (truoc) {
      case 'E':
        switch (hienTai) {
          case 'E': lcd.setCursor(cot, dong); lcd.write(byte(0)); break; 
          case 'F': lcd.setCursor(cot, dong); lcd.write(byte(3)); break; 
          case 'S': lcd.setCursor(cot, dong); lcd.write(byte(2)); break; 
          default:  lcd.setCursor(cot, dong); lcd.print(hienTai); break;
        }
        break;

      case 'O':
        switch (hienTai) {
          case 'O': lcd.setCursor(cot, dong); lcd.write(byte(1)); break; 
          case 'F': lcd.setCursor(cot, dong); lcd.write(byte(5)); break; 
          case 'S': lcd.setCursor(cot, dong); lcd.write(byte(4)); break; 
          default:  lcd.setCursor(cot, dong); lcd.print(hienTai); break;
        }
        break;

      default:
        lcd.setCursor(cot, dong);
        lcd.print(hienTai);
        break;
    }

    cot++;  
    if (cot >= 16) {    
      cot = 0;
      dong++;
      if (dong >= 2) {   
        lcd.clear();
        lcd.setCursor(0, 0);
        
        dong = 0;
      }
    }
    
    truoc = hienTai; 
  }
  
    PRE_E_BTN = E_BTN_TT;
    PRE_F_BTN = F_BTN_TT;
    PRE_S_BTN = S_BTN_TT;
    PRE_O_BTN = O_BTN_TT;
}
