#include <stdio.h>

int maxElem(int ar[], int n){
    if(n == 1){    //Caso base: Se o Num de elemento é igual a 1, ele eh o maior da lista.;
        return ar[0]; //retorne esse único elemento;
    }

    int maxRestante = maxElem(ar, n-1);

    if(ar[n-1] > maxRestante){
        return ar[n-1]; 
    }else{
        return maxRestante;
    }
}

int main(){
    int numeros[] = {3,7,2,9,1};
    int tamanho = sizeof(numeros) / sizeof(numeros[0]);

    int maiorNumero = maxElem(numeros, tamanho);

    printf("O maior elemento eh: %d", maiorNumero);
}