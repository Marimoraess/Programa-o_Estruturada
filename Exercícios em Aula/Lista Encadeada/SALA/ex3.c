#include <stdio.h>
#include <stdlib.h>

typedef struct lista{
    int info;
    struct lista *prox;
} lista;

void imprime(lista *L)
{
    while(L != NULL)
    {
        printf("%d -> ", L->info);
        L = L->prox;
    }
    printf("NULL\n");
}

lista* insere_ordenado(lista *L, int el)
{
    lista *novo = (lista*) malloc(sizeof(lista));

    if(novo == NULL)
        exit(1);

    novo->info = el;

    if(L == NULL || el < L->info)
    {
        novo->prox = L;
        return novo;
    }

    lista *p = L;

    while(p->prox != NULL && p->prox->info < el)
    {
        p = p->prox;
    }

    novo->prox = p->prox;
    p->prox = novo;

    return L;
}

int main()
{
    lista *L = NULL;

    L = insere_ordenado(L, 1);
    L = insere_ordenado(L, 7);
    L = insere_ordenado(L, 9);
    L = insere_ordenado(L, 10);
    L = insere_ordenado(L, 31);

    printf("Lista original:\n");
    imprime(L);

    L = insere_ordenado(L, 8);

    printf("Depois da insercao:\n");
    imprime(L);

    return 0;
}