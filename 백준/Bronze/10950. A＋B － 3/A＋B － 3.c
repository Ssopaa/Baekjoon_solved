#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int a, b, f=0;
    scanf("%d", &f);
    for(int i=0; i < f; i++ )    {
            scanf("%d %d",&a ,&b);
            printf("%d\n", a+b);
    }
    return 0;
}