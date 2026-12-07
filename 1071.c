/*
Leia 2 valores inteiros X e Y. A seguir, calcule e mostre a soma dos números impares entre eles.

Entrada
O arquivo de entrada contém dois valores inteiros.

Saída
O programa deve imprimir um valor inteiro. Este valor é a soma dos valores ímpares que estão entre os valores fornecidos na entrada que deverá caber em um inteiro.
*/
#include <stdio.h>
 
int main() {
 
    int X, Y, Soma =0, n,Maior,Menor;
    scanf("%d",&X);
    scanf("%d",&Y);
    
    if(X<Y){
        Maior=Y;
        Menor=X;
    }else{
        Maior=X;
        Menor=Y;
    }
    
    for(n=Menor+1;n<Maior;n++){
		if(n%2!=0){
			Soma+=n;
		}
		
    }
    printf("%d\n",Soma);
 
    return 0;
}