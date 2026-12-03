#include <stdio.h>

int main()
{
    int a;
    int min = 1000000, max = 1;
    scanf("%d",&a);
    int A[a];
    for(int i = 0; i < a; i++){
        scanf("%d",&A[i]);
        if(max<A[i]){
            max = A[i];
        }
        if(min>A[i]){
            min = A[i];
        }
    }
    printf("%d",min*max);
    return 0;
}

