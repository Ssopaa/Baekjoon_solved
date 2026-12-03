#include <stdio.h>

int main()
{
    long long a,b;
    scanf("%lld %lld",&a,&b);
    if(a>b){
        int t = b;
        b = a;
        a = t;
    }
    
    printf("%lld",(a+b)*(b-a+1)/2);
    
  
    
    return 0;
}
