#include <stdio.h>

int main()
{
    int A;
    int res = 1;
    scanf("%d", &A);
    for(int i = 0; i < A; i++){
        res *= 2;
    }

    printf("%d", res);

	return 0;
}