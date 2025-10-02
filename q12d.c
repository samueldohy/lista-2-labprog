#include <stdio.h>
 int main (){
    int x;
    printf("digite um numero");
    scanf("%d",&x);

    for (int k = 0 ; k <= 10 ; k++){
       printf("%d\n",k * x);
    }
    return 0;
 }