// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
const byte sig=2;
void setup(){pinMode(sig,INPUT);Serial.begin(115200);}
void loop(){unsigned long hi=pulseIn(sig,HIGH,2000000UL);unsigned long lo=pulseIn(sig,LOW,2000000UL);if(hi&&lo){Serial.print(1000000.0/(hi+lo));Serial.print(" Hz ; D=");Serial.println(100.0*hi/(hi+lo));}else Serial.println("Pas de signal");delay(200);}
