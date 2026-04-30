/*idem al punto 1 pero ahora las animaciones cambiaran
en relacion a presionar un pulsador como interrupcion 
cambiara de la sig. manera: 1->2->3->4
*/
#include "Arduino.h"

#define PULS 4
#define LED 2
int l[5]={2,3,4,5,6}; //SALIDAS
int estp=0;
volatile int animacion=1;
int an1[3][5]={
    {1,0,0,0,1},
    {0,1,0,1,0},
    {0,0,1,0,0}
};
int an2[3][5]={
    {0,1,0,0,1},
    {1,0,0,1,0},
    {0,0,1,0,0}
};
int an3[4][5]={
    {1,0,0,0,0},
    {0,1,0,0,0},
    {0,0,1,0,1},
    {0,0,0,1,0},
};

void IRAM_ATTR cambioAn(){
    animacion++;
    if(animacion>3) animacion=1;       
}

void setup(){
pinMode(LED,OUTPUT);
pinMode(PULS,INPUT);
     for(int i=0;i<5;i++){
            pinMode(l[i],OUTPUT);
            }
            attachInterrupt (digitalPinToInterrupt(PULS),cambioAn,RISING);
}
    

void loop(){
    
 switch(animacion){
            case 1:
                    for(int f=0;f<3;f++){
                       for(int c=0;c<5;c++){
                        digitalWrite(l[c],an1[f][c]);
                       }
                       delay(800); 
                    }
            break;
            case 2:
                    for(int f=0;f<3;f++){
                       for(int c=0;c<5;c++){
                        digitalWrite(l[c],an2[f][c]);
                       }
                       delay(800); 
                    }
            break;
            case 3:
                    for(int f=0;f<4;f++){
                       for(int c=0;c<5;c++){
                        digitalWrite(l[c],an3[f][c]);
                       }
                       delay(800); 
                    }
            break;
        }
    }
       
    

