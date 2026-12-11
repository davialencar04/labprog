#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int N;

    printf("Digite o tamanho dos vetores: ");
    scanf("%d", &N);

    int X[N], Y[N];
    int M[N][N];

    srand(time(NULL));

    // Inicializando a matriz com zero
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            M[i][j] = 0;
        }
    }

    // Gerando os vetores aleatorios
    for(int i = 0; i < N; i++){
        X[i] = rand() % N;
        Y[i] = rand() % N;
    }

    // Contabilizando as ocorrencias na matriz
    for(int i = 0; i < N; i++){
        M[Y[i]][X[i]]++;
    }

    // Exibindo o vetor X
    printf("\nVetor X: ");
    for(int i = 0; i < N; i++){
        printf("%d ", X[i]);
    }

    // Exibindo o vetor Y
    printf("\nVetor Y: ");
    for(int i = 0; i < N; i++){
        printf("%d ", Y[i]);
    }

    // Exibindo a matriz M
    printf("\n\nMatriz M:\n");
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            printf("%d ", M[i][j]);
        }
        printf("\n");
    }

    return 0;
}
