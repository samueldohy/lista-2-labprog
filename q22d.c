#include <stdio.h>
  int main(){
    int d,cont = 0;
       printf("digite um valor inteiro");
       scanf("%d",&d);

       int x[5];

    x[0] = d / 10000 ;
    x[1]=(d / 1000) % 10;
    x[2]=(d / 100) % 10;
    x[3]=(d / 10) % 10;
    x[4] = (d % 10);

       for(int i=0 ; i < 5 ; i++){
         if (x[i] == 7){
            cont +=1;
         }
       }
     printf("o número de 7's são: %d ",cont);

    return 0;
  }