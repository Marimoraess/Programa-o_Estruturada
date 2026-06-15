//5) Dado duas listas ordenadas, escreva uma função que mescle (“merge”) as duas listas em
//uma nova lista ordenada,
#include <stdio.h>
#include <stdlib.h>

typedef struct lista{
    int info;
    struct lista *prox;
} lista;

// Insere no início
lista* insere_lista(lista *L, int valor)
{
    lista *novo = (lista*) malloc(sizeof(lista));

    if(novo == NULL)
        exit(1);

    novo->info = valor;
    novo->prox = L;

    return novo;
}

// Imprime a lista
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

// Mescla duas listas ordenadas
lista* mescla_listas(lista *L1, lista *L2)
{
    lista *L3;
    lista *fim;

    if(L1 == NULL)
        return L2;

    if(L2 == NULL)
        return L1;

    // Escolhe o primeiro nó da lista resultante
    if(L1->info < L2->info)
    {
        L3 = L1;
        L1 = L1->prox;
    }
    else
    {
        L3 = L2;
        L2 = L2->prox;
    }

    fim = L3;

    while(L1 != NULL && L2 != NULL)
    {
        if(L1->info < L2->info)
        {
            fim->prox = L1;
            L1 = L1->prox;
        }
        else
        {
            fim->prox = L2;
            L2 = L2->prox;
        }

        fim = fim->prox;
    }

    if(L1 != NULL)
        fim->prox = L1;
    else
        fim->prox = L2;

    return L3;
}

// Exclui a lista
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
    lista *L1 = NULL;

    L1 = insere_lista(L1, 28);
    L1 = insere_lista(L1, 15);
    L1 = insere_lista(L1, 10);
    L1 = insere_lista(L1, 8);
    L1 = insere_lista(L1, 2);

    imprime_lista(L1);

    lista *L2 = NULL;

    L2 = insere_lista(L2, 14);
    L2 = insere_lista(L2, 12);
    L2 = insere_lista(L2, 7);

    imprime_lista(L2);

    lista *L3 = mescla_listas(L1, L2);

    imprime_lista(L3);

    L3 = exclui_lista(L3);

    return 0;
}