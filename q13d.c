#include <stdio.h>
 int main (){
    int a,b,som = 0;
    printf("digite o valor do inicio do intervalo");
    scanf("%d",&a);
    printf("digite o valor do final do intervalo");
    scanf("%d",&b);

    if ( a > b ){
        int temp = a;
        a = b;
        b = temp;
    }

     for (a ;a <= b ; a++){
        if ( a % 2 == 0){
            som += a;
        }
     }
    printf("a soma é : %d\n",som);
    return 0;
 }