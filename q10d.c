#include <stdio.h> 
  int main(){
    int f=90;

    for(int c=15 ; c <= f ; c++){
        if (c % 4 == 0 ){
            printf("%d\n", c * c);
        }
    }
    return 0;
  }