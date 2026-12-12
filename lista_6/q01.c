#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int paridade (int x , int *xptr);
int paridadein (int x , int *xptr);

int main(){
    int vetor[10];
    int *vetorptr;
    int x;

    vetorptr = &vetor[0];
    
    srand(time(NULL));

    for(int i = 0 ; i < 10 ; i++){
        vetor[i] = rand() %10;
    }

    for(int i = 0 ; i < 10 ; i++){
        x = vetor[i];
        if(paridade(x ,&vetor[i]) == 1){
            break;
        }
    }
}

int paridade(int x , int *xptr){
    for(int i = 0 ; i < 10 ; i++){
        if(x % 2 == 0){
            printf("%d é par e seu endereço é %p", x,xptr);
            return 1;
        }
    }
    
}