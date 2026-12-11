#include <stdio.h>


int main(){
    int a , *aptr , b , *bptr, temp;

    puts("digite o primeiro número:");
    scanf("%d",&a);
    aptr = &a;

    puts("digite o segundo número:");
    scanf("%d",&b);
    bptr = &b;

    printf("primeiro: %d , segundo: %d", a , b);

    temp = *aptr;
    *aptr = *bptr;
    *bptr = temp;
    
    printf(" primeiro: %d , segundo: %d", *aptr , *bptr);
}