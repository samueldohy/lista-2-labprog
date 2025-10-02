#include <stdio.h>

int main() {
    int num;
    printf("Digite um número inteiro de cinco dígitos: ");
    scanf("%d", &num);

    if (num < 10000 || num > 99999) {
        printf("Número inválido. Por favor, digite um número de cinco dígitos.\n");
        return 1;
    }

    int d1 = num / 10000;
    int d2 = (num / 1000) % 10;
    int d3 = (num / 100) % 10;
    int d4 = (num / 10) % 10;
    int d5 = num % 10;

    if (d1 == d5 && d2 == d4) {
        printf("O número %d é um palíndromo.\n", num);
    } else {
        printf("O número %d não é um palíndromo.\n", num);
    }

    return 0;
}
