#include <stdio.h>
#include <string.h>

int main(){
    #define TAM 80
    char vetor[TAM];
    char *vetorptr;
    char vetora[TAM];
    char *vetoraptr;
    
    puts("digite alguma coisa: ");
    fgets(vetor , TAM , stdin);

    vetorptr = &vetor[0];

    vetor[strcspn(vetor , "\n")] = '\0';

    puts("digite o caractere desejado para ser procurado: ");
    fgets(vetora , TAM , stdin);

    vetoraptr = &vetora[0];

    vetora[strcspn(vetora , "\n")] = '\0';

    while(*vetorptr != '\0'){
        

        
        if(*vetorptr == *vetoraptr ){
            printf("há semelhança no endereço: %p", vetorptr);
        }else{
            printf("não houve semelhança no endereço: %p", vetorptr);
        }
          
        ++vetorptr;
    }

   
}