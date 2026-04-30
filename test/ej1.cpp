#include <Arduino.h>
int l[5]={2,3,4,5,6}; //SALIDAS
int pul[3]={10,11,12}; //ENTRADAS
int estp[3]={0,0,0};
int animacion;
int an1[3][5]={// EL 3 ES EL VALOR DE FILAS Y EL 5 ES EL VALOR DE LAS COLUMNAS(VALOR DE LAS LEDS)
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
    void setup(){
        for(int i=0;i<5;i++){
            pinMode(l[i],OUTPUT);
            if(i<3){
               pinMode(pul[i],INPUT); //LA i VA A VALER SOLO 0, 1 Y 2
            }
        }
    }
    void loop(){ 
        animacion=0;
        for(int i=0;i<5;i++){
            estp[i]=digitalRead(pul[i]);
            if(estp[i]) animacion=i+1;
        }
        switch(animacion){//A LA VARIABLE ANIMACION SE LES DA VARIOS CASOS DE LOS VALORES QUE VA A VALER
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