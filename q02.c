#include <stdio.h>
#include <math.h>

int main(){
    
    double a1, p1, v1, a2, p2, v2;
    double aX, pX, vX, d1, d2;
    int n, i;

    printf("Centroide C1 - area, perimetro e vertices: ");
    scanf("%lf %lf %lf", &a1, &p1, &v1);
    printf("Centroide C2 - area, perimetro e vertices: ");
    scanf("%lf %lf %lf", &a2, &p2, &v2);

    printf("Quantidade de novos objetos: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nObjeto %d - area, perimetro e vertices: ", i);
        scanf("%lf %lf %lf", &aX, &pX, &vX);

        d1 = fmax(fabs(aX - a1), fmax(fabs(pX - p1), fabs(vX - v1)));
        d2 = fmax(fabs(aX - a2), fmax(fabs(pX - p2), fabs(vX - v2)));

        printf("d(X,C1) = %.2f  d(X,C2) = %.2f  ->  ", d1, d2);

        if (d1 < d2)
            printf("Classe C1\n");
        else if (d2 < d1)
            printf("Classe C2\n");
        else
            printf("Empate\n");
    }

    return 0;
}