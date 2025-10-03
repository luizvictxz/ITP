#include <stdio.h>

int main()
{
    int largura;
    int anterior = 1;
    scanf("%d", &largura);

    int piramide[largura][largura];
    for (int i = 0; i < largura; i++)
    {
        for (int j = 0; j < largura; j++)
        {
            if ((i > 0 && i < largura - 1) && (j > 0 && j < largura - 1))
            {
                piramide[i][j] = anterior + 1;
            }
            else
            {
                piramide[i][j] = anterior;
            }
        }
    }

    for (int k = 0; k < largura; k++)
    {
        for (int l = 0; l < largura; l++)
        {
            printf("%d", piramide[k][l]);
        }
        printf("\n");
    }
    return 0;
}