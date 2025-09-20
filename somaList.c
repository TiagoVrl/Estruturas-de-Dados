#include <stdio.h>

int somaLista(int ar[], int n){
    if(n <= 0){
        return 0;
    }

    return ar[n - 1] + somaLista(ar, n-1);
}

int main(){
    int numeros[] = {1,2,3,4};
    int tamanho = sizeof(numeros) / sizeof(numeros[0]);

    int somaTotal = somaLista(numeros, tamanho);

    printf("A soma dos valores da lista eh: %d\n", somaTotal);

    return 0;
}