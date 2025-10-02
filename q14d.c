#include <stdio.h>
 int main (){
    int a,b,qtd = 0;
    printf("digite o valor do inicio do intervalo");
    scanf("%d",&a);
    printf("digite o valor do final do intervalo");
    scanf("%d",&b);

    if ( a > b ){
        int temp = a;
        a = b;
        b = temp;
    }
     for (a; a <= b ; a++){
        if (a  % 3 == 0){
            qtd += 1;
        }
     }
 
    printf("a quantidade é : %d\n",qtd);
    return 0;
 }