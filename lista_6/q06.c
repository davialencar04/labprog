#include <stdio.h>

#define N 5     /* dimensao dos vetores */

/* Erro medio quadratico: (1/n) * soma de (a[i] - b[i])^2 */
double erro_medio_quadratico(const double a[], const double b[], int n)
{
    double soma = 0.0, dif;
    int i;

    for (i = 0; i < n; i++) {
        dif = a[i] - b[i];
        soma += dif * dif;
    }

    return soma / n;
}

void ler_vetor(double v[], int n, char nome)
{
    int i;

    for (i = 0; i < n; i++) {
        printf("%c[%d] = ", nome, i);
        while (scanf("%lf", &v[i]) != 1) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF)
                ;
            if (c == EOF) {
                v[i] = 0.0;
                break;
            }
            printf("Valor invalido. %c[%d] = ", nome, i);
        }
    }
}

int main(void)
{
    double a[N], b[N];

    ler_vetor(a, N, 'A');
    ler_vetor(b, N, 'B');

    printf("\nErro medio quadratico = %.4f\n",
           erro_medio_quadratico(a, b, N));

    return 0;
}