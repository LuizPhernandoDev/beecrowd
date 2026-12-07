/*
Leia um número com 3 dígitos e imprima ele invertido.
*/
#include <stdio.h>
 
int main() {
 
    int Num, Uni, Dez, Cen, Inv;
    scanf("%d",&Num);
    Uni=Num%10;
    Dez=(Num-Uni)%100;
    Cen=(Num-Uni-Dez)/100;
    Inv=Uni*100 + Dez + Cen;
    printf("Invertido = %d\n", Inv);
 
    return 0;
}