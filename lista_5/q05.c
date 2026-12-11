#include <stdio.h>
#include <string.h>


int main(){
    #define TAM 80
    char vetor[TAM];
    char *vetorptr;
    int tam;

    puts("escreva algo:");
    fgets(vetor , TAM , stdin);

    vetor[strcspn(vetor , "\n")] = '\0';

    vetorptr = &vetor[0];

    while(*vetorptr != '\0'){
        ++vetorptr;
        ++tam;
    }
    printf("%d", tam);
}