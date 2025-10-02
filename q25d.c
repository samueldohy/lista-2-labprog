#include <stdio.h>

int main() {
    int termos;
    double pi = 0.0;
    int sinal = 1;

    printf("Digite o número de termos para aproximar π: ");
    scanf("%d", &termos);

    printf("\nAproximação de π usando a série de Leibniz:\n");
    printf("Termos\t\tπ aproximado\n");

    for (int i = 0; i < termos; i++) {
        double termo = 4.0 / (2 * i + 1); 
        pi += sinal * termo;              
        sinal *= -1;                     

        printf("%d\t\t%.10f\n", i + 1, pi);
    }

    return 0;
}
