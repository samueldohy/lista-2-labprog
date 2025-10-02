#include <stdio.h>
 int main (){
     int x = 1;
     int jose,pedro;

     while(jose>pedro){
        pedro = 110 + 3*x;
        jose = 150 + 2*x;
        x++;
     }
     printf("pedro sera maior que jose em %d anos",x);
    return 0;
 }