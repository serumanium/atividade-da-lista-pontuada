#include <stdio.h>

int main(){
    int n;

    do{
        printf("digite o valor (maior que 2): ");
        scanf("%d", &n);

        if (n < 2)
        {
            printf("tente novamente\n");
        }
        
    }while(n < 2);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        for (int j = i - 1; j >= 1; j--)
        {
            printf("%d", j);
        }
        printf("\n");
        
    }
    
    return 0;
}