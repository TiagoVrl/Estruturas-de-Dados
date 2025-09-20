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

int contarNos(struct No* no) {
    if (no == NULL) {
        return 0;
    }
    return 1 + contarNos(no->esquerda) + contarNos(no->direita);
}

int contarFolhas(struct No* no) {
    if (no == NULL) {
        return 0;
    }
    if (no->esquerda == NULL && no->direita == NULL) {
        return 1;
    }
    return contarFolhas(no->esquerda) + contarFolhas(no->direita);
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
    inserirNo(raiz, 90);

    printf("Total de nos: %d\n", contarNos(raiz));
    printf("Nos folha: %d\n", contarFolhas(raiz));

    return 0;
}