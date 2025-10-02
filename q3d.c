#include <stdio.h>
 int main(){
    int f;
    int fat=1;
    printf("digite um numero");
    scanf("%d",&f);

    int original=f;

    for (f; f >= 1 ;f--){
        fat *= f;
    }
    printf("o valor do fatorial de %d e: %d",original,fat);

    return 0;
 }