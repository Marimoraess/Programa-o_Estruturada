#include <stdio.h>
#include <stdlib.h>

typedef struct no{
    int info;
    struct no *prox;
} no;

typedef struct{
    no *inicio;
    no *fim;
} fila;

void inicializa_fila(fila *F)
{
    F->inicio = NULL;
    F->fim = NULL;
}

void insere_fila(fila *F, int valor)
{
    no *novo = (no*) malloc(sizeof(no));

    novo->info = valor;
    novo->prox = NULL;

    if(F->fim == NULL)
    {
        F->inicio = novo;
        F->fim = novo;
    }
    else
    {
        F->fim->prox = novo;
        F->fim = novo;
    }
}

int remove_fila(fila *F)
{
    if(F->inicio == NULL)
    {
        printf("Fila vazia!\n");
        return -1;
    }

    no *aux = F->inicio;
    int valor = aux->info;

    F->inicio = aux->prox;

    if(F->inicio == NULL)
        F->fim = NULL;

    free(aux);

    return valor;
}

void apaga_fila(fila *F)
{
    no *aux;

    while(F->inicio != NULL)
    {
        aux = F->inicio;
        F->inicio = F->inicio->prox;
        free(aux);
    }

    F->fim = NULL;
}

void imprime_fila(fila *F)
{
    no *p = F->inicio;

    while(p != NULL)
    {
        printf("%d ", p->info);
        p = p->prox;
    }

    printf("\n");
}

int main()
{
    fila F;

    inicializa_fila(&F);

    insere_fila(&F, 10);
    insere_fila(&F, 20);
    insere_fila(&F, 30);

    printf("Fila: ");
    imprime_fila(&F);

    printf("Removido: %d\n", remove_fila(&F));

    printf("Fila apos remover: ");
    imprime_fila(&F);

    apaga_fila(&F);

    printf("Fila apos apagar: ");
    imprime_fila(&F);

    return 0;
}