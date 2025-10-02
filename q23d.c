#include <stdio.h>
int main() {
    int x = 5, y;

    printf("Valor inicial de x: %d\n", x);

    y = x--;
    printf("Usando pós-decremento (y = x--):\n");
    printf("y = %d, x = %d\n", y, x);

    x = 5;

    y = --x;
    printf("Usando pré-decremento (y = --x):\n");
    printf("y = %d, x = %d\n", y, x);

    return 0;
}