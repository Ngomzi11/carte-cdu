// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
const byte r[]={2,3,4,5},c[]={6,7,8,9};
void setup(){for(byte p:r){digitalWrite(p,LOW);pinMode(p,INPUT);}for(byte p:c)pinMode(p,INPUT_PULLUP);Serial.begin(115200);}
void loop(){for(byte i=0;i<4;i++){pinMode(r[i],OUTPUT);delayMicroseconds(50);for(byte j=0;j<4;j++)if(!digitalRead(c[j])){Serial.print(i);Serial.print(',');Serial.println(j);}pinMode(r[i],INPUT);}delay(100);}
