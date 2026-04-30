#include <Arduino.h>
int l[5]={1,2,3,4,5};
int puls[3]={10,11,12};
int estpuls[3]={0,0,0};
int animacion;
int an1[2][5]={
  {1,1,1,1,1},
  {0,0,0,0,0}
};
int an2[2][5]={
  {1,0,1,0,1},
  {0,1,0,1,0}
};
int an3[5][5]={
  {1,0,0,0,0},
  {0,1,0,0,0},
  {0,0,1,0,0},
  {0,0,0,1,0},
  {0,0,0,0,1},
};
void setup(){
  for(int i=0;i<5;i++){
    pinMode(l[i],OUTPUT); 
    if(i<3) pinMode(puls[i],INPUT);  
  }
}

void loop(){
  for(int i=0;i<3;i++){
    estpuls[i]=digitalRead(puls[i]);
  }
      if(estpuls[i])  animacion=i+1;
      else animacion=0;
  }
  switch(animacion){
  
    case 1:
       for(int i=0;i<2;i++){ //filas
         for(int j=0;j<5;j++){ //columnas
            digitalWrite(l[j],an1[i][j]);
         }
        }
    
    break;
   
    case 2:
        for(int i=0;i<2;i++){ //filas
         for(int j=0;j<5;j++){ //columnas
            digitalWrite(l[j],an2[i][j]);
         }
        }
    break;
   
    case 3:
        for(int i=0;i<5;i++){ //filas
         for(int j=0;j<5;j++){ //columnas
            digitalWrite(l[j],an1[i][j]);
         }
        }
    break;
  }
}