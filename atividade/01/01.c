#include <stdio.h>

int main(){
    int tam;
    int tip;

    printf("insira o tamanho do quadrado: ");
    scanf("%d", &tam);

    printf("1-vazado\n");
    printf("2-preenchido\n");
    printf("insira o tipo de quadrado: ");
    scanf("%d", &tip);

    for (int i = 0; i < tam; i++)
    {
        for (int j = 0; j < tam; j++)
        {
            if (tip == 2)
            {
                printf("*");
            }else{
                if(i == 0||i == tam - 1||j == 0||j == tam - 1){
                    printf("*");
                }else{
                    printf(" ");
                }
            }
            
        }

        printf ("\n");
    }
    

    return 0;
}