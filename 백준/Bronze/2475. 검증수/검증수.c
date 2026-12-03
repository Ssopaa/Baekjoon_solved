#include <stdio.h>

int main(){
    int a,b,c,d,e;
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    a = a*a;
    b = b*b;
    c = c*c;
    d = d*d;
    e = e*e;
    int res;
    res = (a+b+c+d+e)%10;
    printf("%d",res);
    return 0;
}