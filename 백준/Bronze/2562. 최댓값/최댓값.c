#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int m=-1000000, s;
    int a[9];
    for(int i=0; i < 9; i++ )    {
            scanf("%d ",&a[i]);
         if(a[i]>m) {
                m = a[i];
                s = i+1;
         }
    }
    printf("%d\n", m);
    printf("%d", s);
    return 0;
}