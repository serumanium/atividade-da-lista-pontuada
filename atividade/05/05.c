#include <stdio.h>

int main(){

    int h;

    printf("insira a altura do triângulo: ");
    scanf("%d", &h);

    for (int i = 0; i < h; i++)
    {
        int n = 1;
        for (int j = 0; j < h - i; j++)
        {
            printf("  ");
        }
        for (int j = 0; j <= i; j++)
        {
            printf("%4d", n);

            n = n * (i - j) / (j + 1);
        }
        
        printf("\n");
    }
    

    return 0;
}