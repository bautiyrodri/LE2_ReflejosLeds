#include <Arduino.h>
int l[7]={12,13,14,25,26,27,32}; //SALIDAS
int pul=35;
int estpul=0;
volatile int animacion;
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


void setup(){
    pinMode(pul,INPUT);
    for(int i=0;i<7;i++){
        pinMode(l[i],OUTPUT);
    }
    
}
void loop(){
    if(){
    for(int f=0;f<12;f++){
        for(int c=0;c<7;c++){
            digitalWrite(l[c],an1[f][c]);
        }
        delay(500); 
    }
    }
}