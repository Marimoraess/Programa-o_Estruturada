// verificar se é uma matriz idetidade quadrada
#include <stdio.h>
int main()
{
    int n, m, identidade = 0;
    scanf("%d", &n);
    scanf("%d", &m);
    int mat[n][m];
    for (int c = 0; c < n; c++)
    {
        for (int i = 0; i < m; i++)
            scanf("%d", &mat[c][i]);
    }
    if (n != m)
    {
        identidade = 0;
    }

    else
    {
        for (int c = 0; c < n; c++)
        {
            for (int i = 0; i < m; i++)
            {
                if (c == i && mat[c][i] == 1)
                {
                    identidade = 1;
                }
                if (c != i && mat[c][i] == 0)
                {
                    identidade = 1;
                }
            }
        }
    }
    if (identidade == 0)
    {
        printf("nao");
    }
    else
    {
        printf("sim");
    }
}
