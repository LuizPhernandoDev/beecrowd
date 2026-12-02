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