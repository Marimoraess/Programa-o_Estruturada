#include <stdio.h>

#define MAX 100

typedef struct{
    int dados[MAX];
    int topo;
} pilha;

void inicializa_pilha(pilha *P)
{
    P->topo = -1;
}

int vazia_pilha(pilha *P)
{
    return P->topo == -1;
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
    int i;

    printf("Topo -> ");

    for(i = P->topo; i >= 0; i--)
        printf("%d ", P->dados[i]);

    printf("\n");
}

void altera_pilha(pilha *P, int k, int el)
{
    pilha aux;
    inicializa_pilha(&aux);

    int i;

    for(i = 0; i < k && !vazia_pilha(P); i++)
        push_pilha(&aux, pop_pilha(P));

    if(!vazia_pilha(P))
    {
        pop_pilha(P);
        push_pilha(P, el);
    }

    while(!vazia_pilha(&aux))
        push_pilha(P, pop_pilha(&aux));
}

int main()
{
    pilha P;

    inicializa_pilha(&P);

    push_pilha(&P, 10);
    push_pilha(&P, 20);
    push_pilha(&P, 30);
    push_pilha(&P, 40);

    printf("Antes:\n");
    imprime_pilha(&P);

    altera_pilha(&P, 1, 300);

    printf("Depois:\n");
    imprime_pilha(&P);

    return 0;
}