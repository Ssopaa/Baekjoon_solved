#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int k=1, f=0, p=0;
    scanf("%d", &f);
    while(k<f+1)
    {
        p=0;
        for(int i=0; i < k; i++ )    {
            p=i+1;
        }
        printf("%d", p);
        printf("\n");
        k = k+1;
    }
    return 0;
}