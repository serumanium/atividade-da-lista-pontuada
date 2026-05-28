#include <stdio.h>

int main() {

    int N;

    do {

        printf("Digite o valor de N (N >= 3): ");
        scanf("%d", &N);

        if (N < 3) {
            printf("Valor invalido!\n");
        }

    } while (N < 3);

    int matriz[N][N];

    int t = 0;
    int b = N - 1;
    int e = 0;
    int d = N - 1;

    int num = 1;


    while (num <= N * N) {

        for (int i = e; i <= d; i++) {
            matriz[t][i] = num++;
        }
        t++;

        for (int i = t; i <= b; i++) {
            matriz[i][d] = num++;
        }
        d--;

        if (t <= b){
            for (int i = d; i >= e; i--) {
                matriz[b][i] = num++;
            }
            b--;
        }
        for (int i = b; i >= t; i--) {
            matriz[i][e] = num++;
        }
        e++;
    }


    for (int i = 0; i < N; i++) {

        for (int j = 0; j < N; j++) {
            printf("%4d", matriz[i][j]);
        }

        printf("\n");
    }

    return 0;
}