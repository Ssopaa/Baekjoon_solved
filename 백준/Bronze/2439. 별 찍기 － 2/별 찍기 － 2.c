#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int k=1, f=0;
    scanf("%d", &f);
    while(k<f+1)
    {
        for(int i=0; i < f-k; i++ )    {
                printf(" ");           
        }
        
        for(int i=0; i < k; i++ )    {
                printf("*");           
        }
        printf("\n");
        k = k+1;
    }
    return 0;
}