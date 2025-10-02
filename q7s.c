#include <stdio.h>

int main() {
    float x, y;

    printf("Digite o primeiro valor (dividendo): ");
    scanf("%f", &x);

    do {
        printf("Digite o segundo valor (divisor, diferente de 0): ");
        scanf("%f", &y);

        if (y == 0) {
            printf("Erro: divisor não pode ser zero. Tente novamente.\n");
        }

    } while (y == 0);

    printf("A divisão é: %.1f\n", x / y);

    return 0;
}
