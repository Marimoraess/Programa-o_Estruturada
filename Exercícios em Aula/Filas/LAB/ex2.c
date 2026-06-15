#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct{
    int dados[MAX];
    int ini;
    int fim;
} fila;

void cria_fila(fila *F)
{
    F->ini = 0;
    F->fim = 0;
}

int vazia_fila(fila *F)
{
    return (F->ini == F->fim);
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

void entra_filas(fila *F1, fila *F2, fila *F3, int el, int prio)
{
    if(prio == 1)
        entra_fila(F1, el);

    else if(prio == 2)
        entra_fila(F2, el);

    else if(prio == 3)
        entra_fila(F3, el);
}

int sai_filas(fila *F1, fila *F2, fila *F3)
{
    if(!vazia_fila(F1))
        return sai_fila(F1);

    if(!vazia_fila(F2))
        return sai_fila(F2);

    if(!vazia_fila(F3))
        return sai_fila(F3);

    printf("Filas vazias!\n");
    return -1;
}

void imprime_fila(fila *F)
{
    int i;

    for(i = F->ini; i < F->fim; i++)
        printf("%d ", F->dados[i]);

    printf("\n");
}

void imprime_filas(fila *F1, fila *F2, fila *F3)
{
    printf("F1 (Prioridade 1): ");
    imprime_fila(F1);

    printf("F2 (Prioridade 2): ");
    imprime_fila(F2);

    printf("F3 (Prioridade 3): ");
    imprime_fila(F3);

    printf("\n");
}

int main()
{
    fila F1, F2, F3;

    cria_fila(&F1);
    cria_fila(&F2);
    cria_fila(&F3);

    entra_filas(&F1, &F2, &F3, 23, 2);
    entra_filas(&F1, &F2, &F3, 67, 2);
    entra_filas(&F1, &F2, &F3, 6, 1);
    entra_filas(&F1, &F2, &F3, 88, 3);

    imprime_filas(&F1, &F2, &F3);

    printf("Sai = %d\n", sai_filas(&F1, &F2, &F3));
    printf("Sai = %d\n", sai_filas(&F1, &F2, &F3));
    printf("Sai = %d\n", sai_filas(&F1, &F2, &F3));
    printf("Sai = %d\n", sai_filas(&F1, &F2, &F3));

    return 0;
}