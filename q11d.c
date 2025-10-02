#include <stdio.h>

int main() {
    int f;
    int c;
     
    printf("Digite o início do intervalo: ");
    scanf("%d", &c);

    printf("Digite o final do intervalo: ");
    scanf("%d", &f);

    if (f < c) {
        int temp = f;
        f = c;
        c = temp;
    }

    for (; c <= f; c++) {
        if (c % 4 == 0) {
            printf("%d\n", c * c);
        }
    }

    return 0;
}
