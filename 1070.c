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