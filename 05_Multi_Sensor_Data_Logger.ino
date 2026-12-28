const int trig=7,echo=6,buzzer=8;
float distanceCM(){
 digitalWrite(trig,LOW);delayMicroseconds(2);digitalWrite(trig,HIGH);
 delayMicroseconds(10);digitalWrite(trig,LOW);
 long duration=pulseIn(echo,HIGH,30000);
 return duration?duration*0.0343/2:-1;
}
void setup(){
 Serial.begin(9600);pinMode(trig,OUTPUT);pinMode(echo,INPUT);pinMode(buzzer,OUTPUT);
 Serial.println("Time(ms),Temperature(C),Distance(cm),Light(ADC)");
}
void loop(){
 float temp=analogRead(A0)*5.0/1023.0*100;
 float dist=distanceCM();int light=analogRead(A1);
 Serial.print(millis());Serial.print(",");Serial.print(temp);
 Serial.print(",");Serial.print(dist);Serial.print(",");Serial.println(light);
 if(temp>35 || (dist>0 && dist<10) || light<200)tone(buzzer,1000,200);
 delay(1000);
}
