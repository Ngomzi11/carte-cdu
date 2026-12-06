// ESP32 classique, Arduino core ; convertisseurs de niveaux obligatoires.
const int led=25, bouton=26;
void setup(){digitalWrite(led,LOW);pinMode(led,OUTPUT);pinMode(bouton,INPUT);}
void loop(){digitalWrite(led,digitalRead(bouton));delay(20);}
