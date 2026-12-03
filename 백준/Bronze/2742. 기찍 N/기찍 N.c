#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int k=1, f=0 ,p;
    scanf("%d", &f);
    p = f;
    while(k<f+1)
    {
        printf("%d\n",p);
        p = p-1;
        k = k+1;
    }
    return 0;
}