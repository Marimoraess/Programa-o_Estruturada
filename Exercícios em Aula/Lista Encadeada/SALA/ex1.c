#include <stdio.h>
#include <stdlib.h>

typedef struct lista
{
    int info;
    struct lista *prox;
} lista;
// insere no inicio
lista *insere(lista *L, int valor)
{
    lista *novo = (lista *)malloc(sizeof(lista));

    if (novo == NULL)
    {
        exit(1);
    }
    novo->info = valor;
    novo->prox = L;

    return novo;
}

void imprime(lista *L){
    lista *p= L;

    while (p!=NULL)
    {
       printf("%d -> ",p->info);
       p=p->prox;
    }
    
}
lista *exclui_lista(lista *L){
    lista *aux;
    while(L !=NULL){
        aux=L;
        L= L->prox;
        free(aux);
    }
    return NULL;
}

int main()
{
    lista *L = NULL;
    // Inserindo elementos
    L = insere(L, 30);
    L = insere(L, 20);
    L = insere(L, 10);
    printf("lista antes da remocao: \n");
    imprime(L);
    L = exclui_lista(L);
    printf("Lista depois da remocao: \n");
    imprime(L);
}
