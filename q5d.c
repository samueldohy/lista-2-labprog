#include <stdio.h>

int main() {
    int n;
    int maior, menor;
    int primeiro = 1;

    do {
        printf("Digite um número (0 para encerrar): ");
        scanf("%d", &n);

        if (n == 0)
            break;

        if (primeiro) {
            maior = menor = n;
            primeiro = 0;
        } else {
            if (n > maior)
                maior = n;

            if (n < menor)
                menor = n;
        }

    } while (1);

    if (primeiro) {       
        printf("Nenhum número válido foi digitado.\n");
    } else {
        printf("Maior número: %d\n", maior);
        printf("Menor número: %d\n", menor);
    }

    return 0;
}
