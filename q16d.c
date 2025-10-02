#include <stdio.h>
 int main(){
    int som3=0,som5=0;
    for (int k=0; k <= 100 ; k++){
        if(k % 3 == 0){
         som3 += k;
        }
    }
    printf("%d\n",som3);

     for (int c=100; c <= 200 ; c++){
        if(c % 5 == 0){
         som5 += c;
        }
    }
    printf("%d\n",som5);
    return 0;
     
 }