#include <stdio.h>

int main()
{
    int a,b,c;
    int t;
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    
    if(b>a){
        t=b;
        b=a;
        a=t;
    }
    if(c>a){
        t=c;
        c=a;
        a=t;
    }
    if(c>b){
        t=c;
        c=b;
        b=t;
    }
    
    if(a>=b+c){
        printf("%d",2*(b+c)-1);
    }
    else{
        printf("%d",a+b+c);
    }
    
    return 0;
}
