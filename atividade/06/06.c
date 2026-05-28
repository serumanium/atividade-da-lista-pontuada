#include <stdio.h>

int main() {

    int b, l, a;

    do {

        printf("Digite a base (impar e >= 3): ");
        scanf("%d", &b);

        if (b < 3 || b % 2 == 0) {
            printf("Valor invalido\n");
        }

    } while (b < 3 || b % 2 == 0);


    do {

        printf("Digite a largura do tronco: ");
        scanf("%d", &l);

        if (l < 1 || l % 2 == 0 || l > b / 2) {
            printf("Valor invalido\n");
        }

    } while (l < 1 || l % 2 == 0 || l > b / 2);

    do {

        printf("Digite a altura do tronco: ");
        scanf("%d", &a);

        if (a < 2 || a > b / 2) {
            printf("Valor invalido\n");
        }

    } while (a < 2 || a > b / 2);

    for (int i = 1; i <= b; i += 2) {

        for (int j = 0; j < (b - i) / 2; j++) {
            printf(" ");
        }

        for (int j = 0; j < i; j++) {
            printf("*");
        }

        printf("\n");
    }

    for (int i = 0; i < a; i++) {

        for (int j = 0; j < (b - l) / 2; j++) {
            printf(" ");
        }

        for (int j = 0; j < l; j++) {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}