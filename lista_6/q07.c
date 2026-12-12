#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 5
void binarizador(int vetorx[TAM][TAM] , int *vetorxptr, int bin);
int main(){
    int vetor[TAM][TAM];
    int *vetorptr;
    vetorptr = &vetor[0][0];
    int a;
    puts("diga o valor limiar da binarização: ");
    scanf("%d",& a);

    binarizador(vetor , vetorptr , a);

    

}

void binarizador(int vetorx[TAM][TAM] , int *vetorxptr, int bin){
    srand(time(NULL));
    

    for(int i = 0 ; i < TAM ; i++){
        for(int k = 0 ; k < TAM ; k++){
            vetorx[i][k] = rand() % 10;
        }
    }

    for(int i = 0 ; i < TAM ; i++){
        printf("\n");
        for(int k = 0 ; k < TAM ; k++){
            printf("%d", vetorx[i][k]);
        }
    }

    puts("---------------------------");
    
    for(int i = 0 ; i < TAM ; i++){
        printf("\n");
        for(int k = 0 ; k < TAM ; k++){
            if(*vetorxptr <= bin){
                *vetorxptr = 0;
            }else if(*vetorxptr > bin){
                *vetorxptr = 1;
            }

            vetorxptr++;
        }
    }

    for(int i = 0 ; i < TAM ; i++){
        printf("\n");
        for(int k = 0 ; k < TAM ; k++){
            printf("%d", vetorx[i][k]);
        }
    }
}