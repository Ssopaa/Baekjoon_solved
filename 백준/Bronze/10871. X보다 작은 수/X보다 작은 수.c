#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int a, k, f=0;
    scanf("%d %d", &f, &k);
    for(int i=0; i < f; i++ )    {
            scanf("%d ",&a);
            if(a<k) {
                printf("%d\n", a);}
    }
    return 0;
}