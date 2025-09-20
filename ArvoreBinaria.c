#include <stdio.h>
#include <stdlib.h>

struct No {
    int dado;
    struct No *esquerda;
    struct No *direita;
};

struct No* criarNo(int dado) {
    struct No* novoNo = (struct No*)malloc(sizeof(struct No));
    novoNo->dado = dado;
    novoNo->esquerda = NULL;
    novoNo->direita = NULL;
    return novoNo;
}

int main() {
    struct No* raiz = criarNo(10);

    raiz->esquerda = criarNo(5);
    raiz->direita = criarNo(15);
    raiz->esquerda->esquerda = criarNo(2);
    
    printf("Arvore criada com sucesso.\n");
    printf("Raiz: %d\n", raiz->dado);
    printf("Filho esquerdo da raiz: %d\n", raiz->esquerda->dado);
    printf("Filho direito da raiz: %d\n", raiz->direita->dado);
    printf("Filho esquerdo do filho esquerdo: %d\n", raiz->esquerda->esquerda->dado);

    return 0;
}