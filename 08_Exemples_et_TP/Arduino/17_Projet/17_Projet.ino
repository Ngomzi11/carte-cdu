// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
#include <Wire.h>
#include <LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);
const byte led=9,btn=8;
void setup(){Wire.begin();Wire.setClock(100000);lcd.begin(16,2);pinMode(btn,INPUT);digitalWrite(led,LOW);pinMode(led,OUTPUT);Serial.begin(115200);}
void loop(){Wire.beginTransmission(0x48);Wire.write(0);bool ok=Wire.endTransmission()==0;if(ok)ok=Wire.requestFrom((byte)0x48,(byte)2)==2;int n=-1;if(ok){Wire.read();n=Wire.read();}digitalWrite(led,ok&&digitalRead(btn)&&n>=128);lcd.setCursor(0,0);lcd.print("N=");lcd.print(n);lcd.print("        ");lcd.setCursor(0,1);lcd.print(ok?"ADC OK          ":"Erreur I2C      ");Serial.println(n);delay(250);}
