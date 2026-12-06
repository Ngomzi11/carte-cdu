// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
#include <SPI.h>
const byte cs=10;
int lire(byte ch){SPI.beginTransaction(SPISettings(100000,MSBFIRST,SPI_MODE0));digitalWrite(cs,LOW);SPI.transfer(0x01);byte h=SPI.transfer((0x08|(ch&7))<<4);byte l=SPI.transfer(0);digitalWrite(cs,HIGH);SPI.endTransaction();return ((h&3)<<8)|l;}
void setup(){digitalWrite(cs,HIGH);pinMode(cs,OUTPUT);SPI.begin();Serial.begin(115200);}
void loop(){Serial.println(lire(0));delay(300);}
