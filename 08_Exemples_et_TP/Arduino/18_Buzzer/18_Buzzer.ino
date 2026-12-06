// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
// Sortie de commande logique uniquement: utiliser étage externe qualifié.
const byte commande=9;
void setup(){digitalWrite(commande,LOW);pinMode(commande,OUTPUT);}
void loop(){digitalWrite(commande,HIGH);delay(100);digitalWrite(commande,LOW);delay(1900);}
