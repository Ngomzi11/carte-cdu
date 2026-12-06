#include <Wire.h>
void setup(){Serial.begin(115200);Wire.begin(21,22,100000);}
void loop(){Wire.beginTransmission(0x48);Wire.write((uint8_t)0);if(Wire.endTransmission()==0 && Wire.requestFrom((uint8_t)0x48,(uint8_t)2)==2){Wire.read();Serial.println(Wire.read());}else Serial.println("Erreur I2C");delay(300);}
