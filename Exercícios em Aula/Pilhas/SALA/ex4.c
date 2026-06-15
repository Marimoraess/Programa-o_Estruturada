#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int dados[MAX];
    int topo;
} pilha;

void inicializa_pilha(pilha *P)
{
    P->topo = -1;
}

int vazia_pilha(pilha *P)
{
    return (P->topo == -1);
}

void push_pilha(pilha *P, int el)
{
    P->dados[++P->topo] = el;
}

int pop_pilha(pilha *P)
{
    return P->dados[P->topo--];
}

void imprime_pilha(pilha *P)
{
    printf("Topo -> ");

    for(int i = P->topo; i >= 0; i--)
        printf("%d ", P->dados[i]);

    printf("\n");
}

void intercala_pilhas(pilha *P1, pilha *P2, pilha *P3)
{
    while(!vazia_pilha(P1) || !vazia_pilha(P2))
    {
        if(!vazia_pilha(P1))
            push_pilha(P3, pop_pilha(P1));

        if(!vazia_pilha(P2))
            push_pilha(P3, pop_pilha(P2));
    }
}

int main()
{
    pilha P1, P2, P3;

    inicializa_pilha(&P1);
    inicializa_pilha(&P2);
    inicializa_pilha(&P3);

    push_pilha(&P1, 1);
    push_pilha(&P1, 2);
    push_pilha(&P1, 3);

    push_pilha(&P2, 10);
    push_pilha(&P2, 20);
    push_pilha(&P2, 30);

    printf("P1:\n");
    imprime_pilha(&P1);

    printf("P2:\n");
    imprime_pilha(&P2);

    intercala_pilhas(&P1, &P2, &P3);

    printf("P3 (intercalada):\n");
    imprime_pilha(&P3);

    return 0;
}