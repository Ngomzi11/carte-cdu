// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
const byte led=9;
void setup(){digitalWrite(led,LOW);pinMode(led,OUTPUT);}
void loop(){for(int n=0;n<=255;n+=51){analogWrite(led,n);delay(1000);}analogWrite(led,0);}
