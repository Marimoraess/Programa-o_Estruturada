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

void decimal_para_binario(int x)
{
    pilha P;
    inicializa_pilha(&P);

    if (x == 0)
    {
        printf("Binario: 0\n");
        return;
    }

    while (x > 0)
    {
        push_pilha(&P, x % 2);
        x = x / 2;
    }

    printf("Binario: ");

    while (!vazia_pilha(&P))
    {
        printf("%d", pop_pilha(&P));
    }

    printf("\n");
}

int main()
{
    int x;

    printf("Digite um numero decimal: ");
    scanf("%d", &x);

    decimal_para_binario(x);

    return 0;
}