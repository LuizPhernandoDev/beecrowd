#include <stdio.h>
 
int main() {
 
    int N, i, Num;
    scanf("%d", &N);
    for(i = 1; i<=N; i++){
        scanf("%d", &Num);
        if(Num == 0)
            printf("NULL\n");
        else if(Num % 2 == 0)
            printf("EVEN ");
        else
            printf("ODD ");
        if(Num != 0)
        	if(Num > 0)
	            printf("POSITIVE\n");
	        else
	            printf("NEGATIVE\n");
    }
 
    return 0;
}