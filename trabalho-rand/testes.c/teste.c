#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 100000

#define LARGURA 60

void histograma(const int *v, int n, int classes){
    if (n <= 0 || classes <= 0) return;

    // Parte 1: achar o menor e o maior valor (pronta)
    int min = v[0], max = v[0];
    for (int k = 1; k < n; k++){
        if (v[k] < min) min = v[k];
        if (v[k] > max) max = v[k];
    }
    long long amplitude = (long long)max - min + 1;

    // Parte 2: criar os contadores, todos começando em zero
    int *cont = calloc(classes, sizeof *cont);
    if (!cont) return;

    // TODO A: para cada v[k], calcule a classe c e some 1 em cont[c]
    for(int i = 0 ; i < n ; i++){ 
        int c = (long long)(v[i] - min) * classes/amplitude;
        cont[c]++;
    }

    // TODO B: ache a maior contagem
    int maior = cont [0];
    for(int i = 1 ; i < classes ; i++){
        if(cont[i] > maior){
            maior = cont[i];
        }
    }
    // TODO C: para cada classe, imprima o intervalo e os asteriscos
    for (int i = 0 ; i < classes ; i++){
        long long ini = min + (i * amplitude + classes - 1)/classes;
        long long fim = min + ((i + 1 ) * amplitude + classes - 1)/ classes;

        int estrelas = (long long)cont[i] * LARGURA/maior;

        printf("[%lld , %lld) | ", ini , fim);
        for(int k = 0 ; k < estrelas ; k++){
            printf("*");
        }
        printf("\n");
    }
    
    free(cont);
}

int soma12(void){
    double s = 0.0;
    for(int i = 0 ; i < 12 ; i++){
        s += rand()/(RAND_MAX + 1.0);
    }
    return (int)(s / 12.0 * RAND_MAX);
}

void gerar(int *v , int n , int (*gerador)(void)){
    for (int i = 0 ; i < n ; i++){
        v[i] = gerador();
    }
}
int main(void){
    static int v[N];
    srand(time(NULL));

    puts("rand");
    gerar(v , N , rand);
    histograma(v , N, 20);

    puts("soma12");
    gerar(v , N , soma12);
    histograma(v , N , 20);
}