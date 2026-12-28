const int trig=7,echo=6;
void setup(){Serial.begin(9600);pinMode(trig,OUTPUT);pinMode(echo,INPUT);}
void loop(){digitalWrite(trig,LOW);delayMicroseconds(2);digitalWrite(trig,HIGH);delayMicroseconds(10);digitalWrite(trig,LOW);long d=pulseIn(echo,HIGH,30000);Serial.println(d?d*0.0343/2:-1);delay(1000);}
