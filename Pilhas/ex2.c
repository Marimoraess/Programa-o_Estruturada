#include <stdio.h>

#define MAX 100

typedef struct {
    int v[MAX];
    int topo;
} pilha;

void cria_pilha(pilha *p) {
    p->topo = -1;
}

int pilha_vazia(pilha *p) {
    return p->topo == -1;
}

int tamanho(pilha *p) {
    return p->topo + 1;
}

void push(pilha *p, int x) {
    p->topo++;
    p->v[p->topo] = x;
    printf("push %d\n", x);
}

int pop(pilha *p) {
    int x = p->v[p->topo];
    p->topo--;
    printf("pop %d\n", x);
    return x;
}

int topo(pilha *p) {
    return p->v[p->topo];
}

int main(){
    pilha p;
    cria_pilha(&p);

    int entrada[]={1,2,3,4,5,-6,3,3,3,3,-30};
    int n=11;
    int soma_pops=0;
    for(int i=0; i<n;i++){
        int x= entrada[i];

        printf("el = %d\n",x);
        push(&p,x);
        while(!pilha_vazia(&p)&&topo(&p)<0){
            if(tamanho(&p)<2){
                break;
            }
           int a = pop(&p);
            soma_pops+=a;

            int b= pop(&p);
            soma_pops+=b;

            push(&p,a+b);

            if (topo(&p) == 0) {
                printf("FIM\n");
                printf("Soma dos pops = %d\n", soma_pops);
                return 0;
            }
        }
    }

    printf("FIM\n");
    printf("Soma dos pops = %d\n", soma_pops);

    return 0;
}