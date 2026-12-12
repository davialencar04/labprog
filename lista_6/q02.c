#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int paridade (int x , int *xptr);
int paridadein (int x , int *xptr);

int main(){
    int vetor[9];
    int *vetorptr;
    int x;
    int y;

    vetorptr = &vetor[0];
    
    srand(time(NULL));

    for(int i = 0 ; i < 10 ; i++){
        vetor[i] = rand() %10;
    }

    for(int i = 0 ; i < 10 ; i++){
        x = vetor[i];
        if(paridade(x , &vetor[i]) == 1){
            break;
        }
    }

    vetorptr = &vetor[0];

    for(int i = 0 ; i < 10 ; i++){
        y = vetor[i];
        if(paridadein(y , &vetor[0]) == 1){
            break;
        }
    }

}

int paridade (int x , int *xptr){
    if(x % 2 == 0){
        printf("%d esse numero é o primeiro par e seu endereço é: %p", x ,xptr);
        return 1;
    }
}  

int paridadein (int x , int *xptr){
    if(x % 2 == 0){
        printf("%d esse número é o último par e seu endereço é %p");
        return 1;
    }
}