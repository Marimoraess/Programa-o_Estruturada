#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int dados[MAX];
    int topo;
} pilha;

// Inicializa a pilha
void inicializa_pilha(pilha *P)
{
    P->topo = -1;
}

// Verifica se a pilha está vazia
int vazia_pilha(pilha *P)
{
    return (P->topo == -1);
}

// Empilha um elemento
void push_pilha(pilha *P, int el)
{
    if (P->topo == MAX - 1)
    {
        printf("Erro: pilha cheia!\n");
        return;
    }

    P->dados[++P->topo] = el;
}

// Remove o topo
int pop_pilha(pilha *P)
{
    if (vazia_pilha(P))
    {
        printf("Erro: pilha vazia!\n");
        return -1;
    }

    return P->dados[P->topo--];
}

// Consulta o topo
int top_pilha(pilha *P)
{
    if (vazia_pilha(P))
    {
        printf("Erro: pilha vazia!\n");
        return -1;
    }

    return P->dados[P->topo];
}

// Insere um elemento no fundo da pilha
void push_bottom_pilha(pilha *P, int el)
{
    if (vazia_pilha(P))
    {
        push_pilha(P, el);
        return;
    }

    int x = pop_pilha(P);

    push_bottom_pilha(P, el);

    push_pilha(P, x);
}

// Exibe a pilha
void imprime_pilha(pilha *P)
{
    int i;

    printf("Topo -> ");

    for (i = P->topo; i >= 0; i--)
    {
        printf("%d ", P->dados[i]);
    }

    printf("\n");
}

int main()
{
    pilha P;

    inicializa_pilha(&P);

    push_pilha(&P, 10);
    push_pilha(&P, 20);
    push_pilha(&P, 30);

    printf("Pilha antes:\n");
    imprime_pilha(&P);

    push_bottom_pilha(&P, 5);

    printf("Pilha depois de inserir 5 no fundo:\n");
    imprime_pilha(&P);

    return 0;
}