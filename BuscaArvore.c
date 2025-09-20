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

struct No* buscarNo(struct No* no, int valor) {
    if (no == NULL || no->dado == valor) {
        return no;
    }
    if (valor < no->dado) {
        return buscarNo(no->esquerda, valor);
    }
    return buscarNo(no->direita, valor);
}

int main() {
    struct No* raiz = NULL;
    
    raiz = inserirNo(raiz, 50);
    inserirNo(raiz, 30);
    inserirNo(raiz, 20);
    inserirNo(raiz, 40);
    inserirNo(raiz, 70);
    inserirNo(raiz, 60);
    inserirNo(raiz, 80);

    int valorBusca = 40;
    if (buscarNo(raiz, valorBusca) != NULL) {
        printf("Valor %d encontrado na arvore.\n", valorBusca);
    } else {
        printf("Valor %d nao encontrado na arvore.\n", valorBusca);
    }

    valorBusca = 99;
    if (buscarNo(raiz, valorBusca) != NULL) {
        printf("Valor %d encontrado na arvore.\n", valorBusca);
    } else {
        printf("Valor %d nao encontrado na arvore.\n", valorBusca);
    }

    return 0;
}