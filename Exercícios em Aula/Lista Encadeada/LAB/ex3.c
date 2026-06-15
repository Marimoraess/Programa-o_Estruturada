//Escreva uma função que remova duplicações em uma lista ordenada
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

lista* remove_duplicados(lista *L)
{
    lista *p = L;
    lista *aux;

    while(p != NULL && p->prox != NULL)
    {
        if(p->info == p->prox->info)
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

    printf("sem duplicacao\n");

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

    L = insere_lista(L, 33);
    L = insere_lista(L, 33);
    L = insere_lista(L, 33);
    L = insere_lista(L, 33);
    L = insere_lista(L, 28);
    L = insere_lista(L, 28);
    L = insere_lista(L, 18);
    L = insere_lista(L, 2);
    L = insere_lista(L, 2);
    L = insere_lista(L, 2);

    imprime_lista(L);

    L = remove_duplicados(L);

    imprime_lista(L);

    L = exclui_lista(L);

    return 0;
}