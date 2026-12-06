// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
// Essai à vide / charge autorisée, pas de redémarrage automatique après un cycle.
const byte en=9,in1=4,in2=5;
void setup(){digitalWrite(en,LOW);pinMode(en,OUTPUT);digitalWrite(in1,LOW);digitalWrite(in2,LOW);pinMode(in1,OUTPUT);pinMode(in2,OUTPUT);Serial.begin(115200);}
void loop(){if(Serial.available() && Serial.read()=='m'){digitalWrite(in1,HIGH);digitalWrite(in2,LOW);analogWrite(en,64);delay(1000);analogWrite(en,0);digitalWrite(in1,LOW);digitalWrite(in2,LOW);}}
