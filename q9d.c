#include <stdio.h>

int main() {
    int n = 20;
    int a = 0;
    int b = 1;

    printf("Sequência de Fibonacci:\n");

    for (int i = 0; i < n; i++) {
        printf("%d\n", a); 

        int proximo = a + b; 

        a = b;
        b = proximo;
    }

    return 0;
}
