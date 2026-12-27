// Sivasahoo | Arduino Uno analog condition monitor
#include <Arduino.h>
const byte SENSOR=A0, ALERT=8;
const int WARN=700, CRIT=850, HYST=25;
enum State {NORMAL,WARNING,CRITICAL,RAIL_FAULT};
State state=NORMAL, candidate=NORMAL;
byte streak=0;
unsigned long events=0,samples=0;
float filtered=0, baseline=0;
const char* labels[]={"NORMAL","WARNING","CRITICAL","RAIL_FAULT"};
void setup(){
 Serial.begin(9600);pinMode(ALERT,OUTPUT);
 Serial.println(F("uptime_ms,raw,filtered,trend,status,events"));
}
void loop(){
 long sum=0;
 for(byte i=0;i<16;i++){sum+=analogRead(SENSOR);delay(2);}
 int raw=sum/16;
 if(samples==0){filtered=raw;baseline=raw;}
 else{filtered+=0.2f*(raw-filtered);baseline+=0.01f*(filtered-baseline);}
 samples++;
 State next=NORMAL;
 if(raw<=5||raw>=1018)next=RAIL_FAULT;
 else if(filtered>=CRIT||(state==CRITICAL&&filtered>=CRIT-HYST))next=CRITICAL;
 else if(filtered>=WARN||(state==WARNING&&filtered>=WARN-HYST))next=WARNING;
 if(next!=candidate){candidate=next;streak=1;}
 else if(streak<3)streak++;
 if(streak>=3&&state!=candidate){state=candidate;if(state!=NORMAL)events++;}
 digitalWrite(ALERT,state!=NORMAL?HIGH:LOW);
 Serial.print(millis());Serial.print(',');Serial.print(raw);Serial.print(',');
 Serial.print(filtered,2);Serial.print(',');Serial.print(filtered-baseline,2);
 Serial.print(',');Serial.print(labels[state]);Serial.print(',');Serial.println(events);
 delay(500);
}
