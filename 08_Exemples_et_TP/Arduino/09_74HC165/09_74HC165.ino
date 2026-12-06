// CDU V3 — Babacar Ngom — exemple pédagogique non testé sur matériel.
// Câblage et conditions dans le README du TP associé.
const byte load=6,clk=7,dataPin=8;
byte lire(){digitalWrite(load,LOW);delayMicroseconds(5);digitalWrite(load,HIGH);byte x=0;for(byte i=0;i<8;i++){x=(x<<1)|digitalRead(dataPin);digitalWrite(clk,HIGH);delayMicroseconds(2);digitalWrite(clk,LOW);delayMicroseconds(2);}return x;}
void setup(){digitalWrite(load,HIGH);pinMode(load,OUTPUT);digitalWrite(clk,LOW);pinMode(clk,OUTPUT);pinMode(dataPin,INPUT);Serial.begin(115200);}
void loop(){Serial.println(lire(),BIN);delay(200);}
