#include <stdio.h>

int main() {
    for (int k = 1; k <= 10; k++) {
        if (k % 2 != 0) {
            int prod = 1;
            for (int i = 1; i <= k; i++) {
                prod *= i;
            }
            printf("O fatorial de %d é: %d\n", k, prod);
        }
    }
    return 0;
}
