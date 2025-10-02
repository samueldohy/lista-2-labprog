#include <stdio.h>

int main() {
    int x;

    do {
        printf("Digite um valor de 1 a 7 (ou 0 para encerrar): ");
        scanf("%d", &x);

        switch (x) {
            case 1:
                printf("domingo\n");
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
                printf("sábado\n");
                break;
            case 0:
                printf("Programa encerrado.\n");
                break;
            default:
                printf("não é um número válido\n");
        }

    } while (x != 0);

    return 0;
}
