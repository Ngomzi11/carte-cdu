// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
const byte dataPin=8,clk=9,latch=10;
void envoyer(byte x){digitalWrite(latch,LOW);shiftOut(dataPin,clk,MSBFIRST,x);digitalWrite(latch,HIGH);}
void setup(){digitalWrite(dataPin,LOW);digitalWrite(clk,LOW);digitalWrite(latch,LOW);pinMode(dataPin,OUTPUT);pinMode(clk,OUTPUT);pinMode(latch,OUTPUT);envoyer(0);}
void loop(){for(byte i=0;i<8;i++){envoyer(1<<i);delay(300);}envoyer(0);}
