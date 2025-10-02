#include <stdio.h>
  int main(){
    int x,y,som=0;
    printf("digite o valor de inicio do intervalo");
    scanf("%d",&x);
    printf("digite o valor final do intervalo");
    scanf("%d",&y);

     if(x>y){
    int tro = y;
    y = x;
    x = tro;
    }

     int inicio = x;

     for(x;x<=y;x++){
        som += x;
     }

     int media= som / (y-inicio+1);

     printf("a media é: %d",media);

    return 0;
  }