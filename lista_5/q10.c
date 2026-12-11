#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main(){
    puts("defina o tamanho do vetor: ");
    int tam;
    scanf("%d",& tam);

    int vetor[tam];
    int *vetorptr;
    vetorptr = &vetor[0];

    srand(time(NULL));

    for(int i = 0 ; i < tam ; i++){
        *vetorptr = rand() % tam - 1;
        vetorptr++;
    }

    for(int i = 0 ; i < tam ; i++){
        printf("%d\n", vetor[i]);
    }

    puts("-----------------------------");

    for(int i = 0 ; i < tam ; i++){
        int temp = 0;
        for(vetorptr = &vetor[0] ; vetorptr < vetor + tam - 1 ; vetorptr++){
            if(*vetorptr > *(vetorptr + 1)){
                temp = *vetorptr;
                *vetorptr = *(vetorptr + 1);
                *(vetorptr + 1) = temp;
            }
        }
    }

    for(int i = 0 ; i < tam ; i++){
        printf("vetor em ordem crescente: %d", vetor[i]);
    }

    puts("-----------------------------\n");

    int vetora[tam];
    int *vetoraptr;
    vetoraptr = &vetora[0];
    vetorptr = &vetor[0];

    for(int i = 0 ; i < tam ; i++){
        *vetoraptr = 0;
        vetoraptr++;
    }

    vetoraptr = &vetora[0];

    for(int i = 0 ; i < tam  ; i++){
        (*(vetoraptr + *vetorptr))++;
        vetorptr++;
    }

    for(int i = 0 ; i < tam ; i++){
        printf("ocorrência dos valores do vetor: %d", vetora[i]);
    }
    
}