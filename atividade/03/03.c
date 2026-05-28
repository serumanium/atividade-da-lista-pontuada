#include <stdio.h>

int main(){

    int t;
    int tip;

    printf("insira o tamanho do triângulo: ");
    scanf("%d", &t);

    printf("1-vazado\n");
    printf("2-preenchido\n");
    printf("insira o tipo de triângulo: ");
    scanf("%d", &tip);

    for (int i = 1; i <= t; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (tip == 1){

                if(j == 1||j == i||i == t){
                    printf("*");
                }else{
                    printf(" ");
                }
            }
            
            if (tip == 2){
                printf("*");
            }
        }

        printf ("\n");
    }
    
    return 0;
}