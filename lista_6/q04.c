#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 10

float somatorio(float vetorx[TAM] , float *vetroxptr);

int main(){
    float vetor [TAM];
    float *vetorptr;
    vetorptr = &vetor[0];

    printf("%lf", somatorio(vetor , vetorptr));
}

float somatorio(float vetorx[TAM] , float *vetroxptr){
    float soma = 0;
    srand(time(NULL));
    vetroxptr = &vetorx[0];

    for(int i = 0 ; i < TAM ; i++){
        *vetroxptr = (float)rand()/ RAND_MAX * 10;
        vetroxptr++;
    }

    for(int i = 0 ; i < TAM ; i++){
        printf("%lf\n", vetorx[i]);
    }

    for(int i = 0 ; i < TAM ; i++){
        soma = soma + vetorx[i];
    }

    return soma;
    
}
