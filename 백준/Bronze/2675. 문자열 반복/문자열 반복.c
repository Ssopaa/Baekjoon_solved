#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    char A[T][2000];
    int ttr[T];

    for(int i = 0; i < T; i++){
        scanf("%d %s",&ttr[i], A[i]);
    }
    for(int i = 0; i < T; i++){
        int a = 0;
        while(A[i][a] != '\0'){
            for(int j = 0; j < ttr[i]; j++){
                printf("%c",A[i][a]);
            }
            a++;
        }        
        printf("\n");

    }


	return 0;
}