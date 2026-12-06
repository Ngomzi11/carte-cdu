// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
#include <Wire.h>
const byte adr=0x48;
int lire(byte ch){Wire.beginTransmission(adr);Wire.write(ch&3);if(Wire.endTransmission()!=0)return -1;
 if(Wire.requestFrom(adr,(byte)2)!=2)return -1;Wire.read();return Wire.read();}
void setup(){Wire.begin();Wire.setClock(100000);Serial.begin(115200);}
void loop(){int n=lire(0);if(n<0)Serial.println("I2C erreur");else Serial.println(n);delay(300);}
