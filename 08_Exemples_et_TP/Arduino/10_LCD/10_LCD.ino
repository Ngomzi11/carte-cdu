// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
#include <LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);
void setup(){lcd.begin(16,2);lcd.print("CDU V3");lcd.setCursor(0,1);lcd.print("ESP Dakar");}
void loop(){}
