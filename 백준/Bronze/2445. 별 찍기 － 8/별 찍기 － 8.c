#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int f=0, p=1;
    scanf("%d", &f);
    int k = f-1;
    while(k <= f)
    {
        for(int i=0; i < f-k; i++ )    {
                printf("*");           
        }
        
        for(int i=0; i < 2*k; i++ )    {
                printf(" ");           
        }
        for(int i=0; i < f-k; i++ )    {
                printf("*");           
        }
        if(p==-1&&k==f){
            break;
        }
        printf("\n");
        if(k==0){
            p=-1;
        }
        k= k-p;
    }
    return 0;
}