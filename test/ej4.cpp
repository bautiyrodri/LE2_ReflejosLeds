/*
REALIZAR EL FUNCIONAMIENTO DE UN DISPLAY 7 SEGMENTOS (hay que almacenarlo en un vector) 
QUE A MEDIDA QUE SE PRESIONA UN PULSADOR CAMBIARA DE NUMERO DE FORMA ASCENDENTE
*/
#include "Arduino.h"

#define PULS 1
#define LED 7

volatile int num7s = 0;
int an1[10][7]={
    {1,1,1,1,1,1,0},//0
    {0,1,1,0,0,0,0},//1
    {1,1,0,1,1,0,1},//2
    {1,1,1,1,0,0,1},//3
    {0,1,1,0,0,1,1},//4
    {1,0,1,1,0,1,1},//5
    {1,0,1,1,1,1,1},//6
    {1,1,1,0,0,0,0},//7
    {1,1,1,1,1,1,1},//8
    {1,1,1,0,0,1,1}//9
  
};

void IRAM_ATTR num(){
    num7s++;
    if(num7s>9) num7s=0;
}

void setup(){
pinMode(LED,OUTPUT);
pinMode(PULS,INPUT);
attachInterrupt(digitalPinToInterrupt(PULS),num,RISING);
}
void loop(){
           for(int c=0;c<7;c++){
                   digitalWrite(LED,an1[num7s][c]);
                       }
                    }
