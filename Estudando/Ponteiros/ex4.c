// matriz dinâmica
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int linhas, colunas;
    scanf("%d %d", &linhas, &colunas);
    // vetor de ponteiros(guarda os endereços)
    int **mat = malloc(linhas * sizeof(int *));

    for (int c = 0; c < linhas; c++)
    {
        // guarda inteiros
        mat[c] = malloc(colunas * sizeof(int));
    }
    //cria matriz
    for (int c = 0; c < linhas; c++)
    {
        for (int i = 0; i < colunas; i++)
        {
            scanf("%d ", &mat[c][i]);
        }
    }
    //printa matriz
    for (int c = 0; c < linhas; c++)
    {
        for (int i = 0; i < colunas; i++)
        {
            {
                printf("%d", mat[c][i]);
            }
        }
        printf("\n");
    }
    free(mat);

}