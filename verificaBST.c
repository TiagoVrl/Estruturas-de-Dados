#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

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

struct No* inserirNo(struct No* raiz, int dado) {
    if (raiz == NULL) {
        return criarNo(dado);
    }
    if (dado < raiz->dado) {
        raiz->esquerda = inserirNo(raiz->esquerda, dado);
    } else if (dado > raiz->dado) {
        raiz->direita = inserirNo(raiz->direita, dado);
    }
    return raiz;
}

int ehBST(struct No* no, int min, int max) {
    if (no == NULL) {
        return 1;
    }
    if (no->dado < min || no->dado > max) {
        return 0;
    }
    return ehBST(no->esquerda, min, no->dado - 1) && ehBST(no->direita, no->dado + 1, max);
}

int main() {
    // Exemplo de uma BST válida
    struct No* raizValida = NULL;
    raizValida = inserirNo(raizValida, 20);
    inserirNo(raizValida, 10);
    inserirNo(raizValida, 30);

    if (ehBST(raizValida, INT_MIN, INT_MAX)) {
        printf("A arvore eh uma BST valida.\n");
    } else {
        printf("A arvore nao eh uma BST valida.\n");
    }

    // Exemplo de uma árvore que NÃO é uma BST
    struct No* raizInvalida = criarNo(10);
    raizInvalida->esquerda = criarNo(20);
    raizInvalida->direita = criarNo(5);
    
    if (ehBST(raizInvalida, INT_MIN, INT_MAX)) {
        printf("A arvore eh uma BST valida.\n");
    } else {
        printf("A arvore nao eh uma BST valida.\n");
    }

    return 0;
}