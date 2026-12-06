// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
const byte r=3,g=5,b=6;
// Exemple réservé à une LED RGB dont la polarité et les courants ont été qualifiés.
void setup(){const byte pins[]={r,g,b};for(byte p:pins){digitalWrite(p,LOW);pinMode(p,OUTPUT);}}
void loop(){digitalWrite(r,HIGH);delay(500);digitalWrite(r,LOW);digitalWrite(g,HIGH);delay(500);digitalWrite(g,LOW);digitalWrite(b,HIGH);delay(500);digitalWrite(b,LOW);}
