//dada uma lista L e um número inteiro k>0 , imprima os últimos k
//elementos da lista.
#include <stdio.h>
#include <stdlib.h>

typedef struct lista{
    int info;
    struct lista *prox;
} lista;

lista* insere_lista(lista *L, int valor)
{
    lista *novo = (lista*) malloc(sizeof(lista));

    novo->info = valor;
    novo->prox = L;

    return novo;
}

void imprime_lista(lista *L)
{
    printf("L = ");

    while(L != NULL)
    {
        printf("%d, ", L->info);
        L = L->prox;
    }

    printf("\n");
}

void imprime_k_lista(lista *L, int k)
{
    int tam = 0;
    lista *p = L;

    while(p != NULL)
    {
        tam++;
        p = p->prox;
    }

    if(k <= 0 || k > tam)
    {
        printf("k invalido\n");
        return;
    }

    p = L;

    for(int i = 0; i < tam - k; i++)
    {
        p = p->prox;
    }

    printf("%d ultimos elementos = ", k);

    while(p != NULL)
    {
        printf("%d, ", p->info);
        p = p->prox;
    }

    printf("\n");
}

lista* exclui_lista(lista *L)
{
    lista *aux;

    while(L != NULL)
    {
        aux = L;
        L = L->prox;
        free(aux);
    }

    return NULL;
}

int main()
{
    lista *L = NULL;

    L = insere_lista(L, 34);
    L = insere_lista(L, 3);
    L = insere_lista(L, 15);
    L = insere_lista(L, 25);
    L = insere_lista(L, 65);
    L = insere_lista(L, 7);
    L = insere_lista(L, 98);

    imprime_lista(L);

    imprime_k_lista(L, 3);
    imprime_k_lista(L, 1);
    imprime_k_lista(L, 7);
    imprime_k_lista(L, 9);

    L = exclui_lista(L);

    return 0;
}