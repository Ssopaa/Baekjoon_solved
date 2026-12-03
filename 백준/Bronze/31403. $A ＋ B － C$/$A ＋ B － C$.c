#include <stdio.h>

int main()
{
    int a,b,c;
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    int t=b;
    int k=a;
    while(t>=10){
        t=t/10;
        a=a*10;
    }
    printf("%d\n",(k+b)-c);
    printf("%d",((10*a)+b)-c);
    return 0;
}