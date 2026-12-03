#include <stdio.h>

int main()
{
    char A[1000];
    int a;
    
    scanf("%s", A);
	scanf("%d", &a);

    printf("%c",A[a-1]);
    
	return 0;
}