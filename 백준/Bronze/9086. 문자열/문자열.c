#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    char G[T][2];
    
    for(int i = 0; i < T; i++){
        char A[101];
        int a = 0;
        scanf("%s", A);
        
        while(A[a] != '\0'){
            a++;
        }
        G[i][0] = A[0];
        G[i][1] = A[a-1];
    }
    
    for(int i = 0; i < T; i++){
        printf("%c%c\n", G[i][0], G[i][1]);
    }
    
	return 0;
}