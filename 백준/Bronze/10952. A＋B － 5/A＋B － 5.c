#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int a, b, k=0;
    while(k==0)    {
            scanf("%d %d",&a ,&b);
        if(a==0 && b==0){
            break;
        }
            printf("%d\n", a+b);
    }
    return 0;
}