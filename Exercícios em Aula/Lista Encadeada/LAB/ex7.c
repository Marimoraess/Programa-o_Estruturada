//palindromo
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
    while(L != NULL)
    {
        printf("%d ", L->info);
        L = L->prox;
    }
    printf("\n");
}

int verifica_palindromo(lista *dir, lista **esq)
{
    if(dir == NULL)
        return 1;

    if(!verifica_palindromo(dir->prox, esq))
        return 0;

    if((*esq)->info != dir->info)
        return 0;

    *esq = (*esq)->prox;

    return 1;
}

int palindromo(lista *L)
{
    return verifica_palindromo(L, &L);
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

    L = insere_lista(L, 1);
    L = insere_lista(L, 2);
    L = insere_lista(L, 3);
    L = insere_lista(L, 2);
    L = insere_lista(L, 1);

    imprime_lista(L);

    if(palindromo(L))
        printf("Eh palindromo\n");
    else
        printf("Nao eh palindromo\n");

    L = exclui_lista(L);

    return 0;
}