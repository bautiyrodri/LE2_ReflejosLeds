#include "Arduino.h"

#define PULS 4
#define LED 2
int estadoled=0;
volatile bool flag = false;

void IRAM_ATTR toggle(){
    flag=true;//
}

void setup(){
pinMode(LED,OUTPUT);
pinMode(PULS,INPUT);
attachInterrupt(digitalPinToInterrupt(PULS),toggle,RISING);
}
void loop(){
    if(flag){
       flag=false;
       estadoled=!estadoled;
       digitalWrite(LED,estadoled);
    }

}