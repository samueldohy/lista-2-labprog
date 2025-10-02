#include <stdio.h>

int main() {
    int p = 0, r = 0, n = 0, b = 0, v;
    char c;

    printf("Digite seu voto (5 = Paulo, 7 = Renata, 0 = Branco, -1 = Encerrar): ");
    scanf("%d", &v);

    while (v != -1) {
        printf("Você tem certeza do voto? (digite s para sim e n para não)\n");
        scanf(" %c", &c);

        if (v == 5) {
            switch (c) {
                case 's':
                case 'S':
                    p++;
                    break;
                case 'n':
                case 'N':
                    break;
                default:
                    printf("Confirmação inválida. Voto anulado.\n");
                    n++;
            }

        } else if (v == 7) {
            switch (c) {
                case 's':
                case 'S':
                    r++;
                    break;
                case 'n':
                case 'N':
                    break;
                default:
                    printf("Confirmação inválida. Voto anulado.\n");
                    n++;
            }

        } else if (v == 0) {
            switch (c) {
                case 's':
                case 'S':
                    b++;
                    break;
                case 'n':
                case 'N':
                    break;
                default:
                    printf("Confirmação inválida. Voto anulado.\n");
                    n++;
            }

        } else {
            switch (c) {
                case 's':
                case 'S':
                    n++;
                    break;
                case 'n':
                case 'N':
                    break;
                default:
                    printf("Confirmação inválida. Voto anulado.\n");
                    n++;
            }
        }
        printf("Digite seu voto (5 = Paulo, 7 = Renata, 0 = Branco, -1 = Encerrar): ");
        scanf("%d", &v);
    }

    printf("Votação encerrada\n");
    printf("Os votos de Paulo são: %d\n", p);
    printf("Os votos de Renata são: %d\n", r);
    printf("Os votos brancos são: %d\n", b);
    printf("Os votos nulos são: %d\n", n);

    return 0;
}
