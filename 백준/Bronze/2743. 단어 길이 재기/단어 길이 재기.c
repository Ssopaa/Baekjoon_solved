#include <stdio.h>

int main()
{
    char A[101];
    int a = 0;
    scanf("%s", A);
    
    while(A[a] != '\0'){
        a++;
    }
    printf("%d",a);
    
	return 0;
}