#include <stdio.h>
#include <stdlib.h>
#include <time.h> 

int main(){
    puts("diga o valo máximo do vetor x: ");
    int n;
    scanf("%d",& n);

    int vetorx[n];
    int *vetorxptr;

    srand(time(NULL));

    for(int i = 0 ; i < n ; i++){
        vetorx[i] = rand()% n;
    }
    
    for(int i = 0 ; i < n ; i++){
       
        printf("%d\n",vetorx[i]);
    }    

    int temp;

    for(int k = 0 ; k < n - 1 ; k++){
        for(vetorxptr = &vetorx[0] ; vetorxptr < vetorx + n - 1 ; vetorxptr++){
            if(*vetorxptr > *(vetorxptr + 1)){
                temp = *vetorxptr;
                *vetorxptr = *(vetorxptr + 1);
                *(vetorxptr + 1) = temp;
            }    
        }
    }

    int count;
    int vetorf[n];

    for(int i = 0 ; i < n ; i++){
       
        printf("%d",vetorx[i]);
    }  
    //ta funcionando até aqui.
    
    
    for(int i = 0 ; i < n ; i++){
        count = 0;
        vetorxptr = &vetorx[0];
        for(int k = 0 ; k < n ; k++){
            

            if(*vetorxptr == i){
                count++;
                
            }
            
            vetorxptr++;
        }
        vetorf[i] = count; 
    }

    printf("\n");

    for(int i = 0 ; i < n ; i++){
        printf("%d ", vetorf[i]);
    }

} 