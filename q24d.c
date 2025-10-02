#include <stdio.h>

int main() {
    int c1, c2, h;

    for (h = 1; h <= 500; h++) {
        for (c1 = 1; c1 <= h; c1++) {
            for (c2 = c1; c2 <= h; c2++) {
                if (c1 * c1 + c2 * c2 == h * h) {
                    printf("Cateto 1: %d\tCateto 2: %d\tHipotenusa: %d\n", c1, c2, h);
                }
            }
        }
    }

    return 0;
}
