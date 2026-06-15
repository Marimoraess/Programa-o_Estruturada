#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct ST_PESSOA
{
    char nome[100];
    int idade;
};
typedef struct ST_PESSOA Pessoa;

struct ST_NO
{
    struct ST_NO *prox;
    Pessoa pessoa;
};
typedef struct ST_NO No;

struct ST_FILA
{
    No *prim;
    No *ult;
};
typedef struct ST_FILA Fila;

Fila *criarFila()
{
    Fila *f = (Fila *)malloc(sizeof(Fila));

    f->prim = NULL;
    f->ult = NULL;

    return f;
}

void enfileirar(Fila *f, Pessoa *p)
{
    No *novo = (No *)malloc(sizeof(No));

    novo->pessoa = *p;
    novo->prox = NULL;

    // fila vazia
    if (f->prim == NULL)
    {
        f->prim = novo;
        f->ult = novo;
        return;
    }

    // cliente comum entra no final
    if (p->idade < 80)
    {
        f->ult->prox = novo;
        f->ult = novo;
        return;
    }

    // cliente com 80+ anos
    No *ultimo_idoso = NULL;
    No *atual = f->prim;

    while (atual != NULL)
    {
        if (atual->pessoa.idade >= 80)
            ultimo_idoso = atual;

        atual = atual->prox;
    }

    // não existe idoso na fila
    if (ultimo_idoso == NULL)
    {
        novo->prox = f->prim;
        f->prim = novo;
    }
    else
    {
        novo->prox = ultimo_idoso->prox;
        ultimo_idoso->prox = novo;

        if (ultimo_idoso == f->ult)
            f->ult = novo;
    }
}

void imprimirFila(Fila *f)
{
    No *aux = f->prim;

    printf("\nFila:\n");

    while (aux != NULL)
    {
        printf("%s (%d)\n",
               aux->pessoa.nome,
               aux->pessoa.idade);

        aux = aux->prox;
    }
}

int main()
{
    Fila *f = criarFila();

    Pessoa p;

    strcpy(p.nome, "Joao");
    p.idade = 30;
    enfileirar(f, &p);

    strcpy(p.nome, "Maria");
    p.idade = 85;
    enfileirar(f, &p);

    strcpy(p.nome, "Pedro");
    p.idade = 40;
    enfileirar(f, &p);

    strcpy(p.nome, "Jose");
    p.idade = 90;
    enfileirar(f, &p);

    strcpy(p.nome, "Ana");
    p.idade = 25;
    enfileirar(f, &p);

    imprimirFila(f);

    return 0;
}