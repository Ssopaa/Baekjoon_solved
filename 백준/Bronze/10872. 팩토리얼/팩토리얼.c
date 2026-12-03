#include<stdio.h>

int main()
{
    int a = 0,b = 1;

    scanf("%d",&a);
    
    for(int i = 1; i <= a; i++){
        b = b*i;
    }
    
    printf("%d",b);
    return 0;
}