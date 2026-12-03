#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int f=0;
    
    scanf("%d", &f);
    
    f = f/4;
    
    for(int i=0; i < f; i++ )    {
            printf("long ");
    }
    printf("int");

    return 0;
}