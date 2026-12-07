/*
Leia um valor inteiro X. Em seguida apresente os 6 valores ímpares consecutivos a partir de X, um valor por linha, inclusive o X ser for o caso.

Entrada
A entrada será um valor inteiro positivo.

Saída
A saída será uma sequência de seis números ímpares.
*/
#include <stdio.h>
 
int main() {
 
    int Num, N;
    
    scanf("%d",&Num);
    if(Num%2==0){
        Num++;
    }
    for(N=Num;N<=Num+10;N+=2){
        printf("%d\n",N);
    }
 
    return 0;
}