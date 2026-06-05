#include <stdio.h>
#include <stdlib.h>

#define TAM 100

typedef struct{
    int dados[TAM];
    int topo;
} pilha;

void inicializa(pilha *p){
    p->topo = -1;
}

int vazia(pilha *p){
    return(p->topo == -1);
}
void push(pilha *p,int valor){
    p-> topo++;
    p->dados[p->topo]=valor;
}
int pop(pilha *p){
    int valor = p->dados[p->topo];
    p->topo--;
    return valor;
}
int top(pilha*p){
    return p->dados[p->topo];
}
void imprime(pilha *p){
    for(int i = p->topo;i>=0;i--){
        printf("%d\n",p->dados[i]);
    }
}
void ordena_pilha(pilha *P){
    
    pilha PAUX;
    inicializa(&PAUX);

    int elemento;
    int oper=0;

    while(!vazia(P)){
        elemento=pop(P);
        while(!vazia(&PAUX)&top(&PAUX)>elemento){
            push(P,pop(&PAUX));
        }
        push(&PAUX,elemento);
        oper++;
    }
    while(!vazia(&PAUX)){
        push(P,pop(&PAUX));
    }
    printf("Pushes: %d\n",oper);
}

int main(){
    pilha P;

    inicializa(&P);

  

    push(&P, 0);
    push(&P, 5);
    push(&P, 30);
    push(&P, 40);
    push(&P, 9);
    push(&P, 22);
    push(&P, 100);

    ordena_pilha(&P);

    return 0;
}