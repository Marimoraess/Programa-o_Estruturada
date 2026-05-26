#include <stdio.h>
#include <stdlib.h>

typedef struct lista {
    int info;
    struct lista *prox;
    struct lista *ant;
} lista;

// ===============================
// IMPRIMIR LISTA
// ===============================
void imprime_lista_DC(lista *L) {
    if (L == NULL) {
        printf("L = vazio\n");
        return;
    }

    lista *p = L;

    printf("L = ");

    do {
        printf("%d, ", p->info);
        p = p->prox;
    } while (p != L);

    printf("\n");
}

// ===============================
// CONTAR ELEMENTOS
// ===============================
int conta_lista_DC(lista *L) {
    if (L == NULL) {
        return 0;
    }

    int cont = 0;
    lista *p = L;

    do {
        cont++;
        p = p->prox;
    } while (p != L);

    return cont;
}

// ===============================
// INSERIR NO INÍCIO
// USADO NA QUESTÃO 1
// ===============================
lista* insere_lista(lista *L, int valor) {
    lista *novo = (lista*) malloc(sizeof(lista));

    if (novo == NULL) {
        printf("Erro ao alocar memoria\n");
        exit(1);
    }

    novo->info = valor;

    if (L == NULL) {
        novo->prox = novo;
        novo->ant = novo;
        return novo;
    }

    lista *ultimo = L->ant;

    novo->prox = L;
    novo->ant = ultimo;

    ultimo->prox = novo;
    L->ant = novo;

    return novo;
}

// ===============================
// INSERIR EM POSIÇÃO
// USADO NAS QUESTÕES 2 E 3
// ===============================
lista* insere_lista_pos_DC(lista *L, int valor, int pos) {
    int tam = conta_lista_DC(L);

    if (pos < 0 || pos > tam) {
        printf("Posicao invalida\n");
        return L;
    }

    lista *novo = (lista*) malloc(sizeof(lista));

    if (novo == NULL) {
        printf("Erro ao alocar memoria\n");
        exit(1);
    }

    novo->info = valor;

    if (L == NULL) {
        novo->prox = novo;
        novo->ant = novo;
        return novo;
    }

    // inserir na posição 0
    if (pos == 0) {
        lista *ultimo = L->ant;

        novo->prox = L;
        novo->ant = ultimo;

        ultimo->prox = novo;
        L->ant = novo;

        return novo;
    }

    // inserir no final
    if (pos == tam) {
        lista *ultimo = L->ant;

        novo->prox = L;
        novo->ant = ultimo;

        ultimo->prox = novo;
        L->ant = novo;

        return L;
    }

    // inserir no meio
    lista *p = L;
    int i;

    for (i = 0; i < pos; i++) {
        p = p->prox;
    }

    novo->prox = p;
    novo->ant = p->ant;

    p->ant->prox = novo;
    p->ant = novo;

    return L;
}

// ===============================
// QUESTÃO 1
// CONCATENAR DUAS LISTAS
// ===============================
lista* concatena_listas(lista *L1, lista *L2) {
    if (L1 == NULL && L2 == NULL) {
        return NULL;
    }

    if (L1 == NULL) {
        return L2;
    }

    if (L2 == NULL) {
        return L1;
    }

    lista *ult1 = L1->ant;
    lista *ult2 = L2->ant;

    ult1->prox = L2;
    L2->ant = ult1;

    ult2->prox = L1;
    L1->ant = ult2;

    return L1;
}

// ===============================
// QUESTÃO 2
// REMOVER POR POSIÇÃO
// posição válida: 0 até n - 1
// ===============================
lista* remove_lista_pos_DC(lista *L, int pos) {
    int tam = conta_lista_DC(L);

    if (L == NULL) {
        printf("L = vazio\n");
        return NULL;
    }

    if (pos < 0 || pos >= tam) {
        printf("Posicao invalida\n");
        return L;
    }

    lista *p = L;
    int i;

    for (i = 0; i < pos; i++) {
        p = p->prox;
    }

    // se só tem um nó
    if (p->prox == p) {
        free(p);
        return NULL;
    }

    p->ant->prox = p->prox;
    p->prox->ant = p->ant;

    if (p == L) {
        L = p->prox;
    }

    free(p);

    return L;
}

// ===============================
// QUESTÃO 3
// REMOVER ELEMENTOS EM QUE O PRÓXIMO É MAIOR
// Exemplo:
// 12 menor que 15, remove 12
// 10 menor que 11, remove 10
// 5 menor que 6, remove 5
// 2 menor que 3, remove 2
// ===============================
lista* remove_proximos_maiores(lista *L) {
    if (L == NULL || L->prox == L) {
        return L;
    }

    lista *ultimo_original = L->ant;
    lista *p = L;

    while (p != ultimo_original) {
        lista *prox = p->prox;

        if (prox->info > p->info) {
            printf("%d menor que %d, remove\n", p->info, prox->info);

            p->ant->prox = p->prox;
            p->prox->ant = p->ant;

            if (p == L) {
                L = p->prox;
            }

            free(p);
        }

        p = prox;
    }

    return L;
}

// ===============================
// EXCLUIR LISTA INTEIRA
// ===============================
lista* exclui_lista_DC(lista *L) {
    if (L == NULL) {
        return NULL;
    }

    lista *p = L->prox;
    lista *aux;

    while (p != L) {
        aux = p;
        p = p->prox;
        free(aux);
    }

    free(L);

    return NULL;
}

// ===============================
// MAIN
// ===============================
int main() {
    printf("QUESTAO 1 - CONCATENAR LISTAS\n\n");

    lista *L1 = NULL;
    lista *L2 = NULL;
    lista *L3 = NULL;

    L1 = insere_lista(L1, 8);
    L1 = insere_lista(L1, 6);
    L1 = insere_lista(L1, 9);
    L1 = insere_lista(L1, 2);

    imprime_lista_DC(L1);

    L2 = insere_lista(L2, 7);
    L2 = insere_lista(L2, 4);
    L2 = insere_lista(L2, 10);

    imprime_lista_DC(L2);

    L3 = concatena_listas(L1, L2);

    imprime_lista_DC(L3);

    L3 = exclui_lista_DC(L3);

    printf("\nQUESTAO 2 - REMOVER POR POSICAO\n\n");

    lista *L = NULL;

    L = insere_lista_pos_DC(L, 2, 0);
    L = insere_lista_pos_DC(L, 6, 1);
    L = insere_lista_pos_DC(L, 7, 2);
    L = insere_lista_pos_DC(L, 23, 3);
    L = insere_lista_pos_DC(L, 13, 4);

    imprime_lista_DC(L);

    L = remove_lista_pos_DC(L, 2);
    imprime_lista_DC(L);

    L = remove_lista_pos_DC(L, 4);
    imprime_lista_DC(L);

    L = remove_lista_pos_DC(L, 3);
    imprime_lista_DC(L);

    L = remove_lista_pos_DC(L, 0);
    imprime_lista_DC(L);

    L = remove_lista_pos_DC(L, 0);
    imprime_lista_DC(L);

    L = remove_lista_pos_DC(L, 0);
    imprime_lista_DC(L);

    L = exclui_lista_DC(L);

    printf("\nQUESTAO 3 - REMOVER QUANDO O PROXIMO E MAIOR\n\n");

    lista *L4 = NULL;

    L4 = insere_lista_pos_DC(L4, 12, 0);
    L4 = insere_lista_pos_DC(L4, 15, 1);
    L4 = insere_lista_pos_DC(L4, 10, 2);
    L4 = insere_lista_pos_DC(L4, 11, 3);
    L4 = insere_lista_pos_DC(L4, 5, 4);
    L4 = insere_lista_pos_DC(L4, 6, 5);
    L4 = insere_lista_pos_DC(L4, 2, 6);
    L4 = insere_lista_pos_DC(L4, 3, 7);

    imprime_lista_DC(L4);

    printf("remove onde proximos maiores\n");

    L4 = remove_proximos_maiores(L4);

    imprime_lista_DC(L4);

    L4 = exclui_lista_DC(L4);

    return 0;
}