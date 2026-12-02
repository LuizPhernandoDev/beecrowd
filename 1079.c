#include <stdio.h>
 
int main() {
 
    int N, i;
    float N1, N2, N3;
    scanf("%d", &N);
    
    for(i=0; i<N; i++){
        scanf("%f%f%f", &N1, &N2, &N3);
        printf("%.1f\n", (N1*2 + N2*3 + N3*5)/10);
    }
    return 0;
}