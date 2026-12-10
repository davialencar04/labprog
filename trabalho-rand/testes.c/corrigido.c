#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#define INI 0 
#define QTD 100
#define LARGURA 60

int *alocarMemoria(int *const, int);
int randn(void);
void preencherVetor(int *const p, int pos_inicial, int t, int i, int q, int (*fg)());
void exibirVetor(const int *const, int);

int getMaiorValor(const int *const, const int);
int getMenorValor(const int *const, const int);

int getValor( int (*pF) (const int *, const int), const int *const, const int);

typedef int (*Func)(const int *, const int);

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

int main(int argc, char **argv){
	
	if (argc!=3){
        printf("Formato:\n\t\t %s <tamanhoVetor> <0:maior|1:menor>\n\n",*argv);
        exit(1);
    }

    const int n = atoi(*(argv+1));
    const int op = atoi(*(argv+2));

    // Alocação de memória
    int *const px = alocarMemoria(NULL, n);
    srand(time(NULL));
    // preencherVetor(px, 0, n, 0, 10, rand);
    preencherVetor(px, 0, n, 0, 10, randn);
    puts("saída corrigida : ");
    histograma(px, n, 10);

    Func v[] = {getMaiorValor, getMenorValor};
	
    int valor = getValor(v[op], px, n);

    printf("\n");
    printf("Valor: %d\n", valor);

	// calcular( v[op], n1, n2, &r);
	// printf("resultado = %d\n",r);

	return 0;
}

int *alocarMemoria(int *const p, int t){
    int *pr;
    if (!(pr = (int*) realloc(p, t * sizeof(int)))){
        puts("Não há memória disponível. ");
        exit(1);
    }
    return pr;
}

/*
 Mesma assinatura de rand: int randn(void).
 Retorna um inteiro em [0, RAND_MAX] distribuído normalmente (Box-Muller),
 com média RAND_MAX/2 e desvio padrão RAND_MAX/6 (±3σ cobre todo o intervalo;
 valores fora são limitados às extremidades).
*/
int randn(void){
    static int tem_reserva = 0;
    static double reserva;
    double z;

    if (tem_reserva){
        tem_reserva = 0;
        z = reserva;
    } else {
        double u1, u2, r, ang;
        do {
            u1 = rand() / (RAND_MAX + 1.0);
        } while (u1 <= 0.0);                 // evita log(0)
        u2 = rand() / (RAND_MAX + 1.0);

        r = sqrt(-2.0 * log(u1));
        ang = 2.0 * M_PI * u2;
        z = r * cos(ang);                    // N(0,1)
        reserva = r * sin(ang);              // segundo valor N(0,1), guardado
        tem_reserva = 1;
    }

    double v = RAND_MAX / 2.0 + z * (RAND_MAX / 6.0);
    if (v < 0) v = 0;
    if (v > RAND_MAX) v = RAND_MAX;
    return (int) v;
}

void preencherVetor(int *const p, int pos_inicial, int t, int i, int q, int (*fg)()){
    for (int k=pos_inicial; k<t; k++){
        *(p+k) = i+ (int)(fg() / (RAND_MAX + 1.0) * q);
    }
}

void exibirVetor(const int *const p, int t){
    for (int k=0; k<t; k++){
        printf("[%p] %d\n",p+k, *(p+k));
    }
}

int getMaiorValor(const int *const p, const int t){
    int v;
    v = *p;
    for (int k=0; k<t; k++) v = (v < *(p+k))?*(p+k):v;
    return v;    
}

int getMenorValor(const int *const p, const int t){
    int v;
    v = *p;
    for (int k=0; k<t; k++) v = (v > *(p+k))?*(p+k):v;
    return v;
}    

int getValor( int (*pF) (const int *, const int), const int *const p, const int t){
	return (*pF)(p,t);
}