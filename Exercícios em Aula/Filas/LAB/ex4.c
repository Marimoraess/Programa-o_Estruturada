#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct{
    int dados[MAX];
    int ini;
    int fim;
} fila;

fila *aloca_fila(void)
{
    fila *F = (fila*) malloc(sizeof(fila));
    F->ini = 0;
    F->fim = 0;
    return F;
}

fila *exclui_fila(fila *F)
{
    free(F);
    return NULL;
}

int vazia_fila(fila *F)
{
    return (F->ini == F->fim);
}

int primeiro_fila(fila *F)
{
    if(vazia_fila(F))
        return -1;

    return F->dados[F->ini];
}

void entra_fila(fila *F, int el)
{
    F->dados[F->fim++] = el;
}

int sai_fila(fila *F)
{
    if(vazia_fila(F))
        return -1;

    return F->dados[F->ini++];
}

void imprime_fila(fila *F)
{
    int i;

    printf("| ");

    for(i = F->ini; i < F->fim; i++)
        printf("%d | ", F->dados[i]);

    printf("\n");
}

void ordena_fila(fila *F)
{
    fila *aux = aloca_fila();

    int n = 0;
    int i, j;
    int x, menor;

    // Conta os elementos
    while(!vazia_fila(F))
    {
        x = sai_fila(F);
        entra_fila(aux, x);
        n++;
    }

    while(!vazia_fila(aux))
        entra_fila(F, sai_fila(aux));

    // Ordenação
    for(i = 0; i < n; i++)
    {
        menor = 999999;

        // Procura o menor
        for(j = 0; j < n - i; j++)
        {
            x = sai_fila(F);

            if(x < menor)
                menor = x;

            entra_fila(F, x);
        }

        int removeu = 0;

        // Remove uma ocorrência do menor
        for(j = 0; j < n - i; j++)
        {
            x = sai_fila(F);

            if(x == menor && !removeu)
                removeu = 1;
            else
                entra_fila(F, x);
        }

        entra_fila(aux, menor);
    }

    // Copia de volta para F
    while(!vazia_fila(aux))
        entra_fila(F, sai_fila(aux));

    aux = exclui_fila(aux);
}

int main()
{
    fila *F = aloca_fila();

    entra_fila(F, 43);
    entra_fila(F, 100);
    entra_fila(F, 2);
    entra_fila(F, 6);
    entra_fila(F, 200);
    entra_fila(F, 28);
    entra_fila(F, 8);

    printf("Fila original:\n");
    imprime_fila(F);

    ordena_fila(F);

    printf("\nFila ordenada:\n");
    imprime_fila(F);

    F = exclui_fila(F);

    return 0;
}