void setup(){Serial.begin(9600);}
void loop(){float t=analogRead(A0)*5.0/1023.0*100;Serial.print("Temperature C: ");Serial.println(t);delay(1000);}
