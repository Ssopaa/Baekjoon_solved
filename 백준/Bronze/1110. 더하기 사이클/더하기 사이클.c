#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int a, b, s, k=-1, p=0;
    scanf("%d", &s);
    while(k!=s)    {
        if(p==0){
            k = s;
        }
        a = k%10;
        b = (k/10 + k%10)%10;
        k = 10*a + b;
        p = p+1;
    }
    printf("%d", p);
    return 0;
}