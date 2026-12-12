#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    
    double aA, pA, aB, pB, d;
    int vA, vB;

    printf("Objeto A - area, perimetro e vertices: ");
    scanf("%lf %lf %d", &aA, &pA, &vA);
    printf("Objeto B - area, perimetro e vertices: ");
    scanf("%lf %lf %d", &aB, &pB, &vB);

    d = fabs(aB - aA);
    if (fabs(pB - pA) > d)
        d = fabs(pB - pA);
    if (abs(vB - vA) > d)
        d = abs(vB - vA);

    printf("Distancia de Chebyshev = %.2f\n", d);

    return 0;
}