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