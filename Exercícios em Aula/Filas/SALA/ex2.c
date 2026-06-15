#include <stdio.h>
#include <stdlib.h>

typedef struct no{
    int info;
    struct no *ant;
    struct no *prox;
} no;

typedef struct{
    no *inicio;
    no *fim;
} deque;

// Inicializa o deque
void inicializa_deque(deque *D)
{
    D->inicio = NULL;
    D->fim = NULL;
}

// Entrar no início
void entrar_ini(deque *D, int valor)
{
    no *novo = (no*) malloc(sizeof(no));

    novo->info = valor;
    novo->ant = NULL;
    novo->prox = D->inicio;

    if(D->inicio == NULL)
    {
        D->inicio = novo;
        D->fim = novo;
    }
    else
    {
        D->inicio->ant = novo;
        D->inicio = novo;
    }
}

// Entrar no fim
void entrar_fim(deque *D, int valor)
{
    no *novo = (no*) malloc(sizeof(no));

    novo->info = valor;
    novo->prox = NULL;
    novo->ant = D->fim;

    if(D->fim == NULL)
    {
        D->inicio = novo;
        D->fim = novo;
    }
    else
    {
        D->fim->prox = novo;
        D->fim = novo;
    }
}

// Sair do início
int sair_ini(deque *D)
{
    if(D->inicio == NULL)
    {
        printf("Deque vazio!\n");
        return -1;
    }

    no *aux = D->inicio;
    int valor = aux->info;

    D->inicio = aux->prox;

    if(D->inicio == NULL)
        D->fim = NULL;
    else
        D->inicio->ant = NULL;

    free(aux);

    return valor;
}

// Sair do fim
int sair_fim(deque *D)
{
    if(D->fim == NULL)
    {
        printf("Deque vazio!\n");
        return -1;
    }

    no *aux = D->fim;
    int valor = aux->info;

    D->fim = aux->ant;

    if(D->fim == NULL)
        D->inicio = NULL;
    else
        D->fim->prox = NULL;

    free(aux);

    return valor;
}

// Imprime do início para o fim
void imprime_deque(deque *D)
{
    no *p = D->inicio;

    printf("Deque: ");

    while(p != NULL)
    {
        printf("%d ", p->info);
        p = p->prox;
    }

    printf("\n");
}

int main()
{
    deque D;

    inicializa_deque(&D);

    entrar_fim(&D, 10);
    entrar_fim(&D, 20);
    entrar_ini(&D, 5);
    entrar_ini(&D, 1);

    imprime_deque(&D);

    printf("Removido do inicio: %d\n", sair_ini(&D));
    imprime_deque(&D);

    printf("Removido do fim: %d\n", sair_fim(&D));
    imprime_deque(&D);

    return 0;
}