// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
const byte bouton=2, led=9;
void setup(){pinMode(bouton,INPUT);digitalWrite(led,LOW);pinMode(led,OUTPUT);Serial.begin(115200);}
void loop(){bool b=digitalRead(bouton);digitalWrite(led,b);Serial.println(b);delay(50);}
