void setup(){Serial.begin(9600);}
void loop(){Serial.print(millis());Serial.print(" ms, ADC=");Serial.println(analogRead(A0));delay(1000);}
