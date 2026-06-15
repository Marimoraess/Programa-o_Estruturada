//concatena duas listas em uma nova lista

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
    {
        printf("Erro de memoria!\n");
        exit(1);
    }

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

// Concatena as listas sem criar nós novos
lista* concatena_listas(lista *L1, lista *L2)
{
    lista *p;

    // Se a primeira lista estiver vazia
    if(L1 == NULL)
        return L2;

    p = L1;

    // Vai até o último nó da primeira lista
    while(p->prox != NULL)
    {
        p = p->prox;
    }

    // Liga o último nó de L1 ao início de L2
    p->prox = L2;

    return L1;
}

// Exclui toda a lista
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

    L1 = insere_lista(L1, 8);
    L1 = insere_lista(L1, 6);
    L1 = insere_lista(L1, 9);
    L1 = insere_lista(L1, 2);

    imprime_lista(L1);

    lista *L2 = NULL;

    L2 = insere_lista(L2, 7);
    L2 = insere_lista(L2, 4);
    L2 = insere_lista(L2, 10);

    imprime_lista(L2);

    lista *L3 = concatena_listas(L1, L2);

    imprime_lista(L3);

    L3 = exclui_lista(L3);

    return 0;
}