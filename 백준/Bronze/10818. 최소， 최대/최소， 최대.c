#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int f=0, s= 1000000, m=-1000000;
    scanf("%d", &f);
    int a[f];
    for(int i=0; i < f; i++ )    {
            scanf("%d ",&a[i]);
            if(a[i]<s) {
                s = a[i];
            }
         if(a[i]>m) {
                m = a[i];
         }
    }
    printf("%d %d", s, m);
    return 0;
}