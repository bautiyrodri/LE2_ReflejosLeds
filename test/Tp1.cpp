#include <Arduino.h>
#define puls 18
int l[7]={12,13,14,25,26,27,32}; //SALIDAS
volatile int ledv=0 ;
volatile int estde=1500;
volatile int puntos=0;
volatile int presionado=0;
int an1[12][7]={
    {1,0,0,0,0,0,0},
    {0,1,0,0,0,0,0},
    {0,0,1,0,0,0,0},
    {0,0,0,1,0,0,0},
    {0,0,0,0,1,0,0},
    {0,0,0,0,0,1,0},
    {0,0,0,0,0,0,1},
    {0,0,0,0,0,1,0},
    {0,0,0,0,1,0,0},
    {0,0,0,1,0,0,0},
    {0,0,1,0,0,0,0},
    {0,1,0,0,0,0,0},
    };
void IRAM_ATTR juego(){
    presionado=1;
    if(ledv==1){
        ledv=0;
        estde=estde*0.7;
        puntos++;
    }else{
        estde=1500;
        puntos=0;
    }

}



void setup(){
    pinMode(puls,INPUT_PULLDOWN);
    for(int i=0;i<7;i++){
        pinMode(l[i],OUTPUT);
    }
    attachInterrupt (digitalPinToInterrupt(puls),juego,RISING);
    Serial.begin(115200);
            }
void loop(){

    for(int f=0;f<12;f++){
        for(int c=0;c<7;c++){
            if(an1[f][3])  ledv=1;
            else ledv=0;
            digitalWrite(l[c],an1[f][c]);
            if(presionado){
                presionado=0;
                Serial.print("LOS PUNTOS SON:");
                Serial.print(puntos);
                Serial.println("");
            }
        }
        delay(estde); 
    }
    }
