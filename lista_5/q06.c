#include <stdio.h>
#include <string.h>

int main(){
    #define TAM 80
    char vetor1[TAM];
    char *vetor1ptr;
    char vetor2[TAM];
    char *vetor2ptr;
    

    puts("digite alguma coisa: ");
    fgets(vetor1 , TAM , stdin);

    vetor1[strcspn(vetor1 , "\n")] = '\0';

    vetor1ptr = vetor1;
    vetor2ptr = vetor2;

    while(*vetor1ptr != '\0'){
        *vetor2ptr = *vetor1ptr;
        ++vetor1ptr;
        ++vetor2ptr;

    }
    printf("%s", vetor2);
    

}