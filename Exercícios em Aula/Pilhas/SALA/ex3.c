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

int top_pilha(pilha *P)
{
    return P->dados[P->topo];
}

// Coloca um elemento no fundo da pilha
void push_bottom_pilha(pilha *P, int el)
{
    if (vazia_pilha(P))
    {
        push_pilha(P, el);
        return;
    }

    int aux = pop_pilha(P);

    push_bottom_pilha(P, el);

    push_pilha(P, aux);
}

// Inverte a pilha
void inverte_pilha(pilha *P)
{
    if (vazia_pilha(P))
        return;

    int aux = pop_pilha(P);

    inverte_pilha(P);

    push_bottom_pilha(P, aux);
}

void imprime_pilha(pilha *P)
{
    printf("Topo -> ");

    for (int i = P->topo; i >= 0; i--)
        printf("%d ", P->dados[i]);

    printf("\n");
}

int main()
{
    pilha P;

    inicializa_pilha(&P);

    push_pilha(&P, 10);
    push_pilha(&P, 20);
    push_pilha(&P, 30);
    push_pilha(&P, 40);

    printf("Pilha original:\n");
    imprime_pilha(&P);

    inverte_pilha(&P);

    printf("\nPilha invertida:\n");
    imprime_pilha(&P);

    return 0;
}