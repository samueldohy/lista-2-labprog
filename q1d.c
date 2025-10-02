#include <stdio.h>
 int main(){
   int x;
    puts("digite um valor de 1 a 7 e digite 0 para encerrar: ");
      scanf("%d",&x);

   while (x != 0){
   
      switch (x){
         case 1:
            printf("domingo");
            break;
         case 2:
            printf("segunda\n");
            break;
         case 3:
            printf("terça\n");
            break;
         case 4:
            printf("quarta\n");
            break;
         case 5:
         printf("quinta\n");
            break;
            case 6:
         printf("sexta\n");
            break;
            case 7:
         printf("sabado\n");
            break;
            default:
         printf("nao e um numero valido\n");
      }
      printf("Digite um valor de 1 a 7 e digite 0 para encerrar: ");
      scanf("%d", &x);
   }
   printf("programa encerrado");
    return 0;
 }