// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
const byte led[] = {2,3,4,5};
void setup(){for(byte p:led){digitalWrite(p,LOW);pinMode(p,OUTPUT);}}
void loop(){for(byte p:led){digitalWrite(p,HIGH);delay(200);digitalWrite(p,LOW);}}
