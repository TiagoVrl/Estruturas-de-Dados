#include <stdio.h>
#include <string.h>

void inverteString(char* str, int inicio, int fim){
    char temp;

    if(inicio >= fim){
        return;
    }

    temp = *(str + inicio); //Temp recebe A
    *(str + inicio) = *(str + fim); //Inicio (a) recebe b;
    *(str + fim)  = temp; //Fim recebe a: AB vai para BA; Ou seja, tempo recebe inicio, inico recebe fim e 
    //fim recebe o inicio que estava alocado em temp;

    inverteString(str, inicio + 1, fim - 1); //inicio recebe incremento e fim recebe decremento
}

int main(){
    char minhaString[] = "Recursao";
    int tamanho = strlen(minhaString); //Sera usado para medir o fim;

    printf("Minha string antes da troca: %s\n", minhaString);

    inverteString(minhaString, 0, tamanho - 1);

    printf("Minha string trocada: %s\n", minhaString);
}
