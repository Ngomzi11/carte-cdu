// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
// UART TTL via adaptateur compatible, pas de branchement sur J104/J105.
void setup(){Serial.begin(9600);}
void loop(){if(Serial.available()){int c=Serial.read();Serial.write(c);}}
