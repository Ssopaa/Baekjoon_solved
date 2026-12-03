#include <stdio.h>

int fact(int a)
{
    int b = 1;

    for(int i = 1; i <= a; i++){
        b = b*i;
    }
    
    return b;
}



int main()
{
    int A, B;
    int res = 1;
    scanf("%d %d", &A, &B);
    
    int up = fact(A);
    int dw = fact(B) * fact(A-B);
    res = up/dw;
    printf("%d", res);

	return 0;
}