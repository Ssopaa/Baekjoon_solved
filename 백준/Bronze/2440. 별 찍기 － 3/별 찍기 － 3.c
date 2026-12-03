#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int k=1, f=0;
    scanf("%d", &f);
    while(0<f)
    {
        for(int i=0; i < f; i++ )    {
                printf("*");           
        }
        printf("\n");
        f--;
    }
    return 0;
}