#include <stdio.h>

int main() {
    int n, aux;

    scanf("%d", &n);

    int mat[n][n];

    // Ler matriz
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    // Mostrar original
    printf("Matriz original:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    // Trocar diagonal principal com secundária
    int j = n - 1;

    for (int i = 0; i < n; i++) {
        aux = mat[i][i];
        mat[i][i] = mat[i][j];
        mat[i][j] = aux;

        j--;
    }

    // Mostrar depois da troca
    printf("\nMatriz apos a troca:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}