#include <stdio.h>

int main()
{
    int T;
    int sum = 0;
    scanf("%d", &T);
    char A[T];
    scanf("%s",A);
    
    for(int i = 0; i < T; i++){
        sum += ((int)A[i] - '0');
    }
    
    printf("%d", sum);

	return 0;
}