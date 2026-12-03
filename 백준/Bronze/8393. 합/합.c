#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int f=0, k=0;
    scanf("%d", &f);
    for(int i=0; i < f+1; i++ )    {
            k = k+i;
    }
    printf("%d", k);
    return 0;
}