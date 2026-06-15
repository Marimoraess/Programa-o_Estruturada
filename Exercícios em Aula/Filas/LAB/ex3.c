#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct{
    int dados[MAX];
    int ini;
    int fim;
} fila;

fila *aloca_fila()
{
    fila *F = (fila*) malloc(sizeof(fila));

    F->ini = 0;
    F->fim = 0;

    return F;
}

int vazia_fila(fila *F)
{
    return (F->ini == F->fim);
}

void entra_fila(fila *F, int el)
{
    F->dados[F->fim++] = el;
}

void imprime_fila(fila *F)
{
    int i;

    printf("| ");

    for(i = F->ini; i < F->fim; i++)
        printf("%d | ", F->dados[i]);

    printf("\n");
}

int sai_fila_prio(fila *F)
{
    if(vazia_fila(F))
    {
        printf("fila vazia\n");
        return -1;
    }

    int i;
    int menor = F->dados[F->ini];
    int pos = F->ini;

    for(i = F->ini + 1; i < F->fim; i++)
    {
        if(F->dados[i] < menor)
        {
            menor = F->dados[i];
            pos = i;
        }
    }

    for(i = pos; i < F->fim - 1; i++)
    {
        F->dados[i] = F->dados[i + 1];
    }

    F->fim--;

    return menor;
}

fila *exclui_fila(fila *F)
{
    free(F);
    return NULL;
}

int main()
{
    fila *F = aloca_fila();

    entra_fila(F, 43);
    entra_fila(F, 100);
    entra_fila(F, 2);
    entra_fila(F, 6);
    entra_fila(F, 200);

    imprime_fila(F);

    printf("sai = %d\n", sai_fila_prio(F));
    imprime_fila(F);

    printf("sai = %d\n", sai_fila_prio(F));
    imprime_fila(F);

    printf("sai = %d\n", sai_fila_prio(F));
    imprime_fila(F);

    printf("sai = %d\n", sai_fila_prio(F));
    imprime_fila(F);

    printf("sai = %d\n", sai_fila_prio(F));
    imprime_fila(F);

    printf("sai = %d\n", sai_fila_prio(F));
    imprime_fila(F);

    F = exclui_fila(F);

    return 0;
}