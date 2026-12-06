// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
#include <Wire.h>
const byte adr=0x48;
void setup(){Wire.begin();Wire.setClock(100000);Serial.begin(115200);}
void loop(){for(int n=0;n<=255;n+=51){Wire.beginTransmission(adr);Wire.write(0x40);Wire.write((byte)n);if(Wire.endTransmission()!=0){Serial.println("I2C erreur");return;}Serial.println(n);delay(1000);}}
