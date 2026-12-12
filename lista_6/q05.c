#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 10

float media(int vetorx[TAM] , int *vetorxptr);
float mediana(int vetorx[TAM] , int *vetorxptr);
int moda(int vetorx[TAM] , int *vetorxptr);

int main(){
    #define TAM 10
    int vetor [TAM];
    int *vetorptr;
    vetorptr = &vetor[0];

    srand(time(NULL));

    for(int i = 0; i < TAM ; i++){
        vetor[i] = rand() % 10 + 1;
    }

    for(int i = 0 ; i < TAM ; i++){
        printf("%d\n", vetor[i]);
    }

    printf("%lf\n", media(vetor,vetorptr));
    printf("%lf\n", mediana(vetor , vetorptr));
    printf("%d", moda(vetor , vetorptr));
}   

float media(int vetorx[TAM] , int *vetorxptr){
    int soma = 0;
    float media;
    vetorxptr = &vetorx[0];

    for(int i = 0 ; i < TAM ; i++){
        soma = soma + *vetorxptr;
        vetorxptr++;
    }

    return media = (float)soma/TAM;
}

float mediana(int vetorx[TAM] , int *vetorxptr){
    float mediana;
    int soma = 0;
    vetorxptr = &vetorx[0];

    for(int i = 0 ; i < TAM ; i++){
        int temp = 0;
        for(vetorxptr = &vetorx[0] ; vetorxptr < vetorx + TAM - 1 ; vetorxptr++){
            if(*vetorxptr > *(vetorxptr + 1)){
                temp = *vetorxptr;
                *vetorxptr = *(vetorxptr + 1);
                *(vetorxptr + 1) = temp;
            }
        }
    }
    
    printf("mediana: \n");

    for(int i = 0 ; i < TAM ; i++){
        printf("%d\n", vetorx[i]);
    }

    return mediana = (vetorx[(TAM/2) - 1] + vetorx[TAM/2])/2.0;
}

int moda(int vetorx[TAM] , int *vetorxptr){
    vetorxptr = &vetorx[0];
    int contador = 1;
    int maior = 0;
    int moda;



    for(vetorxptr = &vetorx[0] ; vetorxptr < vetorx + TAM - 1 ; vetorxptr++){
        if(*vetorxptr == *(vetorxptr + 1)){
                contador++;
        }else{
            if(contador > maior){
                maior = contador;
                moda = *vetorxptr;
            }
            contador = 1;            
        }
    }
    if(contador > maior){
        maior = contador;
        moda = *vetorxptr;
    }
    
    return  moda;
    
}
