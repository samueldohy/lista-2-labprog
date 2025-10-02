#include <stdio.h>

int main() {
    float valor, entrada;
    int prestacao;

    printf("Digite o valor da mercadoria: ");
    scanf("%f", &valor);

    prestacao = (int)(valor / 3);
    entrada = valor - 2 * prestacao;

    printf("Entrada: R$ %.2f\n", entrada);
    printf("1ª Prestação: R$ %d.00\n", prestacao);
    printf("2ª Prestação: R$ %d.00\n", prestacao);

    return 0;
}
