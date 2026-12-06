// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
const byte a[]={2,3,4};
void setup(){for(byte p:a){digitalWrite(p,LOW);pinMode(p,OUTPUT);}}
void loop(){for(byte n=0;n<8;n++){for(byte i=0;i<3;i++)digitalWrite(a[i],(n>>i)&1);delay(1000);}}
