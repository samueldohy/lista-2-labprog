#include <stdio.h>

void imprimir_binario(int n) {
    int i;
    for (i = 8; i >= 0; i--) {
        int bit = (n >> i) & 1;
        printf("%d", bit);
    }
}

int main() {
    printf("Decimal\tBinário\t\tOctal\tHexadecimal\n");
    printf("-----------------------------------------------\n");

    for (int i = 1; i <= 256; i++) {
        printf("%d\t", i);
        imprimir_binario(i);
        printf("\t%o\t%X\n", i, i); 
    }

    return 0;
}

