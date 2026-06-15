//Escreva uma função que remova da lista todas as ocorrências de um valor “el”.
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

lista* remove_elemento(lista *L, int el)
{
    lista *aux;

    while(L != NULL && L->info == el)
    {
        aux = L;
        L = L->prox;
        free(aux);
    }

    lista *p = L;

    while(p != NULL && p->prox != NULL)
    {
        if(p->prox->info == el)
        {
            aux = p->prox;
            p->prox = aux->prox;
            free(aux);
        }
        else
        {
            p = p->prox;
        }
    }

    return L;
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

    L = insere_lista(L, 4);
    L = insere_lista(L, 4);
    L = insere_lista(L, 3);
    L = insere_lista(L, 4);
    L = insere_lista(L, 4);
    L = insere_lista(L, 5);
    L = insere_lista(L, 7);
    L = insere_lista(L, 4);

    imprime_lista(L);

    L = remove_elemento(L, 4);

    imprime_lista(L);

    L = exclui_lista(L);

    return 0;
}