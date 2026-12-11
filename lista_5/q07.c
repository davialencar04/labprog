#include <stdio.h>
#include <string.h>


int main(){
    #define TAM 80
    char vetor1[TAM];
    char *vetor1ptr;
    char vetor2[TAM];
    char *vetor2ptr;

    puts("digite qualquer coisa: ");
    fgets(vetor1 , 80 , stdin);

    puts("digiter qualquer outra coisa: ");
    fgets(vetor2 , 80 , stdin);

    vetor1[strcspn(vetor1 , "\n")] = '\0';
    vetor2[strcspn(vetor2 , "\n")] = '\0';

    vetor1ptr = &vetor1[0];
    vetor2ptr = &vetor2[0];

    while(*vetor1ptr != '\0'){
        ++vetor1ptr;
    }

    while((*vetor1ptr = *vetor2ptr) != '\0'){
        ++vetor1ptr;
        ++vetor2ptr;
    }
    printf("%s", vetor1);
}