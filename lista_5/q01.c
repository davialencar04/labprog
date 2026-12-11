#include <stdio.h>


int main(){
    int *aptr , a , *bptr , b, *cptr, c;

    puts("diga um valor a ser somado: ");
    scanf("%d",& a);
    aptr = &a;

    puts("diga um valor a ser somado: ");
    scanf("%d",& b);
    bptr = &b;

    c = *aptr + *bptr;
    cptr = &c;

    printf("resultado da soma é igual a : %d\n", c);
    
    printf("endereço do primeiro valor : %p\n", aptr);
    printf("endereço do segundo valor : %p\n", bptr);
    printf("endereço do resultado : %p\n", cptr);
}