#include <stdio.h>

int main() {
    int celsius;
    float fahrenheit;

    printf("Tabela de conversão Celsius → Fahrenheit:\n");
    printf("-----------------------------------------\n");
    printf("Celsius\t|\tFahrenheit\n");
    printf("-----------------------------------------\n");

    for (celsius = 10; celsius <= 100; celsius += 10) {
        fahrenheit = (9.0 / 5.0) * celsius + 32;
        printf("%d\t|\t%.1f\n", celsius, fahrenheit);
    }

    return 0;
}
