/*
Leia um valor inteiro N. Este valor será a quantidade de valores inteiros X que serão lidos em seguida.
Mostre quantos destes valores X estão dentro do intervalo [10,20] e quantos estão fora do intervalo, mostrando essas informações.

Entrada
A primeira linha da entrada contém um valor inteiro N (N < 10000), que indica o número de casos de teste.
Cada caso de teste a seguir é um valor inteiro X (-107 < X <107).
 

Saída
Para cada caso, imprima quantos números estão dentro (in) e quantos valores estão fora (out) do intervalo.
*/
#include <stdio.h>
 
int main() {
 
    int X, N, i,In=0, Out=0;
    scanf("%d",&N);
    for(i=1;i<=N;i++){
        scanf("%d",&X);
        if(X>=10&&X<=20){
            In++;
        }else{
            Out++;
        }
    }
    printf("%d in\n",In);
    printf("%d out\n",Out);
    
    return 0;
}