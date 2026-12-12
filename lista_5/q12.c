#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10        /* tamanho dos vetores */

/* Ajuste conforme os valores da questao 11 */
#define X_MIN 0
#define X_MAX 10
#define Y_MIN 0
#define Y_MAX 10

int main(void)
{
    int x[N], y[N];
    int i, r;

    srand((unsigned) time(NULL));

    /* preenche X com valores pseudoaleatorios em [X_MIN, X_MAX] */
    for (i = 0; i < N; i++)
        x[i] = X_MIN + rand() % (X_MAX - X_MIN + 1);

    printf(" i   x[i]   r   y[i]\n");

    for (i = 0; i < N; i++) {
        r = rand() % 10 + 1;            /* 1 <= r <= 10 */

        if (r <= 3)
            y[i] = x[i];
        else if (r <= 5)
            y[i] = x[i] - 1;
        else if (r <= 7)
            y[i] = x[i] + 1;
        else if (r == 8)
            y[i] = x[i];                /* caso nao definido no enunciado */
        else if (r == 9)
            y[i] = x[i] - 2;
        else
            y[i] = x[i] + 2;

        /* mantem y[i] dentro da faixa */
        if (y[i] < Y_MIN)
            y[i] = Y_MIN;
        else if (y[i] > Y_MAX)
            y[i] = Y_MAX;

        printf("%2d   %4d  %2d   %4d\n", i, x[i], r, y[i]);
    }

    return 0;
}