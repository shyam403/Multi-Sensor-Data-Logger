#include <Wire.h>
void receiveData(int n){while(Wire.available())Serial.write(Wire.read());Serial.println();}
void setup(){Serial.begin(9600);Wire.begin(8);Wire.onReceive(receiveData);}
void loop(){}
