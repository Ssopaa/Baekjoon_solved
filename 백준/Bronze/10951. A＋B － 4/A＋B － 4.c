#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int a, b, k=0;
    while(scanf("%d %d", &a, &b) != EOF)    {
            printf("%d\n", a+b);
    }
    return 0;
}