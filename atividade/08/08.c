#include <stdio.h>
#include <string.h>

#define MAX 200

char tela[MAX][MAX];

// limpa a tela
void limpar() {

    for (int i = 0; i < MAX; i++) {

        for (int j = 0; j < MAX; j++) {
            tela[i][j] = ' ';
        }
    }
}

// desenha um ponto
void ponto(int x, int y) {

    if (x >= 0 && x < MAX && y >= 0 && y < MAX) {
        tela[x][y] = '*';
    }
}

// desenha linha horizontal
void horizontal(int x, int y, int tam) {

    for (int i = 0; i < tam; i++) {
        ponto(x, y + i);
    }
}

// desenha diagonal \
void diagonal_dir(int x, int y, int tam) {

    for (int i = 0; i < tam; i++) {
        ponto(x + i, y + i);
    }
}

// desenha diagonal /
void diagonal_esq(int x, int y, int tam) {

    for (int i = 0; i < tam; i++) {
        ponto(x + i, y - i);
    }
}

// desenha o floco
void floco(int x, int y, int tam, int n) {

    if (n == 1) {

        // ponta superior
        diagonal_esq(x, y, tam / 2);
        diagonal_dir(x, y, tam / 2);

        // linha horizontal superior
        horizontal(x + tam / 2, y - tam, tam);
        horizontal(x + tam / 2, y + 1, tam);

        // laterais inferiores
        diagonal_dir(x + tam / 2, y - tam, tam / 2);
        diagonal_esq(x + tam / 2, y + tam, tam / 2);

        // linha horizontal inferior
        horizontal(x + tam, y - tam + 1, tam);
        horizontal(x + tam, y + 2, tam);

        // ponta inferior
        diagonal_esq(x + tam, y, tam / 2);
        diagonal_dir(x + tam, y, tam / 2);

        return;
    }

    int novo = tam / 2;

    // centro
    floco(x, y, novo, n - 1);

    // 6 pontas
    floco(x - tam, y, novo, n - 1);
    floco(x + tam, y, novo, n - 1);

    floco(x, y - tam, novo, n - 1);
    floco(x, y + tam, novo, n - 1);

    floco(x - tam / 2, y - tam / 2, novo, n - 1);
    floco(x + tam / 2, y + tam / 2, novo, n - 1);
}

// imprime
void imprimir() {

    for (int i = 0; i < MAX; i++) {

        int vazio = 1;

        for (int j = 0; j < MAX; j++) {

            if (tela[i][j] == '*') {
                vazio = 0;
                break;
            }
        }

        if (!vazio) {

            for (int j = 0; j < MAX; j++) {
                printf("%c", tela[i][j]);
            }

            printf("\n");
        }
    }
}

int main() {

    int N;

    do {

        printf("Digite o nivel do fractal (1 a 3): ");
        scanf("%d", &N);

        if (N < 1 || N > 3) {
            printf("Valor invalido!\n");
        }

    } while (N < 1 || N > 3);

    limpar();

    floco(60, 100, 24, N);

    imprimir();

    return 0;
}
//tentei e não consegui
//fiz no gpt pq essa n da n chefe
//https://i.pinimg.com/736x/b1/e4/88/b1e4882f556bb0e24decb847e1873e14.jpg