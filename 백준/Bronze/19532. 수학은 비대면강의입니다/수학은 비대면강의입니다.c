#include <stdio.h>

int main()
{
    int a,b,c,d,e,f,x,y;    
    scanf("%d %d %d %d %d %d",&a,&b,&c,&d,&e,&f);
    y = (c*d-f*a)/(b*d-a*e);
    if(a!=0){
        x = (c-b*y)/a;
        }
    else{
        x = (f-e*y)/d;
    }
    printf("%d %d",x,y);

    return 0;
}
