#include <stdio.h>
#include <stdlib.h>

#define MAX 10

typedef struct{
    int dados[MAX];
    int topo;
} pilha;

void cria_pilha(pilha *P, int tam)
{
    P->topo = -1;
}

int vazia_pilha(pilha *P)
{
    return (P->topo == -1);
}

void push_pilha(pilha *P, int valor)
{
    if(P->topo == MAX - 1)
    {
        printf("Pilha cheia!\n");
        return;
    }

    P->dados[++P->topo] = valor;
}

int pop_pilha(pilha *P)
{
    if(vazia_pilha(P))
    {
        printf("Pilha vazia!\n");
        return -1;
    }

    return P->dados[P->topo--];
}

// Entrar na fila
void entra_fila_pilha(pilha *P1, pilha *P2, int valor)
{
    push_pilha(P1, valor);
}

// Sair da fila
int sai_fila_pilha(pilha *P1, pilha *P2)
{
    if(!vazia_pilha(P2))
        return pop_pilha(P2);

    while(!vazia_pilha(P1))
    {
        push_pilha(P2, pop_pilha(P1));
    }

    if(vazia_pilha(P2))
    {
        printf("Fila vazia!\n");
        return -1;
    }

    return pop_pilha(P2);
}

int main()
{
    int tam = 10;

    pilha P1, P2;

    cria_pilha(&P1, tam);
    cria_pilha(&P2, tam);

    entra_fila_pilha(&P1, &P2, 43);
    entra_fila_pilha(&P1, &P2, 54);
    entra_fila_pilha(&P1, &P2, 65);
    entra_fila_pilha(&P1, &P2, 76);

    printf("sai = %d\n", sai_fila_pilha(&P1, &P2));
    printf("sai = %d\n", sai_fila_pilha(&P1, &P2));

    entra_fila_pilha(&P1, &P2, 100);
    entra_fila_pilha(&P1, &P2, 200);

    printf("sai = %d\n", sai_fila_pilha(&P1, &P2));
    printf("sai = %d\n", sai_fila_pilha(&P1, &P2));
    printf("sai = %d\n", sai_fila_pilha(&P1, &P2));
    printf("sai = %d\n", sai_fila_pilha(&P1, &P2));
    printf("sai = %d\n", sai_fila_pilha(&P1, &P2));

    return 0;
}