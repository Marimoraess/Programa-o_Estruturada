#include <stdio.h>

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

void remove_el_pilha(pilha *P, int el)
{
    pilha aux;
    inicializa_pilha(&aux);

    int x;
    int encontrou = 0;

    while (!vazia_pilha(P))
    {
        x = pop_pilha(P);

        if (x == el && !encontrou)
        {
            encontrou = 1;
        }
        else
        {
            push_pilha(&aux, x);
        }
    }

    while (!vazia_pilha(&aux))
    {
        push_pilha(P, pop_pilha(&aux));
    }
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

    remove_el_pilha(&P, 20);

    printf("Depois de remover 20:\n");
    imprime_pilha(&P);

    return 0;
}