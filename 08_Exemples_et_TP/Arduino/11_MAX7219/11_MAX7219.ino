// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
// INTERDIT avant qualification ISET et isolation des sorties; mode SPI uniquement.
#include <SPI.h>
const byte cs=10;
void reg(byte a,byte d){SPI.beginTransaction(SPISettings(100000,MSBFIRST,SPI_MODE0));digitalWrite(cs,LOW);SPI.transfer(a);SPI.transfer(d);digitalWrite(cs,HIGH);SPI.endTransaction();}
void setup(){digitalWrite(cs,HIGH);pinMode(cs,OUTPUT);SPI.begin();reg(0x0c,0);reg(0x0f,0);reg(0x09,0);reg(0x0b,7);reg(0x0a,0);for(byte i=1;i<=8;i++)reg(i,0);reg(4,0x08);reg(0x0c,1);}
void loop(){}
