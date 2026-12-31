#include<LiquidCrystal.h>
#define trigger 18
#define echo 19

LiquidCrystal lcd(2,3,4,5,6,7);

float time = 0, distance = 0;

void setup(){
  lcd.begin(16,2);
  pinMode(trigger, OUTPUT);
    pinMode(echo, INPUT);
  lcd.print("Ultra Sonic");
  lcd.setCursor(0,1);
  lcd.print("Ditance Meter");
    delay(2000);
  lcd.clear();
  lcd.print("Embedded LIFE");
  delay(2000);
}

void loop(){
  digitalWrite(trigger, LOW);
  delayMicroseconds(2);
  digitalWrite(trigger, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigger, LOW);
  
  time = pulseIn(echo, HIGH);

  
  distance = (time * 0.034)/2;
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Distance= cm");
  lcd.print(distance);
  lcd.print("cm");
  
  delay(500);
}

  