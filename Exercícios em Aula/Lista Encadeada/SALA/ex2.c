#include <stdio.h>
#include <stdlib.h>

typedef struct lista{
    int info;
    struct lista *prox;
}lista;
// insere no inicio
lista *insere(lista *L, int valor)
{
    lista *novo = (lista *)malloc(sizeof(lista));

    if (novo == NULL)
    {
        exit(1);
    }
    novo->info = valor;
    novo->prox = L;

    return novo;
    
}

void imprime(lista *L){
    lista *p= L;

    while (p!=NULL)
    {
       printf("%d -> ",p->info);
       p=p->prox;
    }
    
}

//verifica se a lista esta ordenada
int ordenada(lista *L){
    //se a lista esta vazia ou com um unico elemento
    if(L==NULL || L->prox == NULL)
        return 1;
    
    while(L->prox != NULL){
        if(L->info > L->prox->info){
            return 0;
        }
        L=L->prox;
    }
    return 1;
}


int main(){
    lista *L=NULL;
    L= insere(L,12);
    L= insere(L,67);
    L= insere(L,7);
    L= insere(L,78);
    L= insere(L,31);
    imprime(L);
    if(ordenada(L)==1){
        printf("sim");
    }
    else{
        printf("nao");
    }
}