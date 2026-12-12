#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 10

int max(int vetorx[TAM] , int *vetorxptr);
int min(int vetorx[TAM] , int *vetorxptr);
void normaliza(int vetorx[TAM] , int *vetorxptr, float normalizado[TAM]);

int main(){
    #define TAM 10
    int vetor[TAM];
    float normalizado[TAM];
    int *vetorptr;
    
    vetorptr = &vetor[0];

    srand(time(NULL));

    for(int i = 0 ; i < TAM ; i++){
        vetor[i] = rand() % 10;
    }

    for(int i = 0 ; i < TAM ; i++){
        printf("%d", vetor[i]);
    }

    printf("--------------");
    
    

    printf("%d\n", max( vetor , vetorptr));
    printf("%d\n", min(vetor , vetorptr));

    puts("--------------------------");

    normaliza(vetor , vetorptr, normalizado);

    for(int i = 0 ; i < TAM ; i++){
       
        printf("%lf\n", normalizado[i]);
    }
}

int max(int vetorx[TAM] , int *vetorxptr){
    vetorxptr = &vetorx[0];
    int temp = 0;

    for(int i = 0 ; i < TAM ; i++){
        vetorxptr = &vetorx[0];
        for(int k = 0 ; k < TAM ; k++){
            if(*vetorxptr > temp){
                temp = *vetorxptr; 
            }
            vetorxptr++;
        }
    }

    return temp;
}

int min(int vetorx[TAM] , int *vetorxptr){
    vetorxptr = &vetorx[0];
    int temp = vetorx[0];

    for(int i = 0 ; i < TAM ; i++){
        vetorxptr = &vetorx[0];
        for(int k = 0 ; k < TAM ; k++){
            if(*vetorxptr < temp){
                temp = *vetorxptr; 
            }
            vetorxptr++;
        }
    }

    return temp;
}

void normaliza(int vetorx[TAM] , int *vetorxptr, float normalizado[TAM]){
    int maior = max(vetorx , vetorxptr);
    int menor = min(vetorx , vetorxptr);

    for(int i = 0 ; i < TAM ; i++){
        normalizado[i] = (float)(vetorx[i] - menor)/(maior - menor);
    }
}