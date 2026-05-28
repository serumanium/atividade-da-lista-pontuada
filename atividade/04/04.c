#include <stdio.h>

int main(){

    int l;

    printf("informe a largura do losango: ");
    scanf("%d", &l);

    if (l % 2 == 0){
        l++;
    }

    int m = l / 2;

    for (int i = 0; i <= m; i++)
    {
        for (int j = 0; j < m - i; j++)
        {
            printf("  ");
        }
        
        for (int j = 0; j < 2 * i + 1; j++)
        {
            printf("X ");
        }

        printf("\n");
        
    }
    for (int i = m - 1; i >= 0; i--)
    {
        for (int j = 0; j < m - i; j++)
        {
            printf("  ");
        }
        for (int j = 0; j < 2 * i + 1; j++)
        {
            printf("X ");
        }
        
        printf("\n");
    }
    
    return 0;
}