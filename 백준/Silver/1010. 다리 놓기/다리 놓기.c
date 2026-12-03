#include <stdio.h>

long long fact(int a, int b)
{
    int c = 1;
    if(a==b||a==0||b==0){
        return 1;
    }
    for(int i = b+1; i <= a; i++){
        c = c*i;
    }
    return c;
}


long long comb(int x, int y)
{
    long long k = 0;
    if(x==y||x==0||y==0){
        return 1;
    }
    if(x>12){
        k = comb(x-1,y-1) + comb(x-1,y);
    }
    else{
        k = (fact(x,y)/fact(x-y,1));
    }
    //printf("%d %d %lld\n",x,y,k);
    return k;
}

int main()
{
    int A;
    scanf("%d", &A);
    int a[A],b[A];
    for(int i = 0; i < A; i++){
        scanf("%d %d", &a[i], &b[i]);
    }
    for(int i = 0; i < A; i++){
        long long f = comb(b[i],a[i]);
        printf("%lld\n", f);
    }
	return 0;
}