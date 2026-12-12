#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 3

int soma(int vetorx[TAM] [TAM], int *vetorxptr);
void paridade(int vetorx[TAM] [TAM], int *vetorxptr);

int main(){
    
    int vetor [TAM] [TAM];
    int *vetorptr;

    vetorptr = &vetor[0][0];

    srand(time(NULL));

    for(int i = 0 ; i < TAM ; i++){
        for(int k = 0 ; k < TAM ; k++){
            vetor[i] [k] = rand() % 10;   
        }
    }

    for(int i = 0 ; i < TAM ; i++){
        printf("\n");
        for(int k = 0 ; k < TAM ; k++){
            printf("%d", vetor[i][k]);
        }
    }

    printf(" a soma da diagonal principal fica: %d\n \n", soma(vetor,vetorptr));

    paridade(vetor,vetorptr);

}

int soma(int vetorx[TAM] [TAM], int *vetorxptr){
    vetorxptr = &vetorx[0][0];
    int soma = 0;

    for(int i = 0 ; i < TAM ; i++){
        soma = soma + *(vetorxptr + i * TAM + i);
    }
    
    return soma;
}

void paridade(int vetorx[TAM] [TAM], int *vetorxptr){
    char paridade;
    int valor = soma(vetorx, vetorxptr);
    if(valor % 2 == 0){
        puts("diagona é par");
    }else{
        puts("diagonal é ímpar");
    }
}