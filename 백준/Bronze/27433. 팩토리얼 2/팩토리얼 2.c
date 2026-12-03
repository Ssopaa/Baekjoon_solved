#include <stdio.h>

long long int factt(int x){
    if(x == 1 || x == 0){
        return 1;
    }
    else{
        return (x * factt(x-1));
    }
}
int main()
{
    int a;
    scanf("%d",&a);
    printf("%lld",factt(a));

    return 0;
}


