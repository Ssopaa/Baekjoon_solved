#include <stdio.h>

int main()
{
    int N;
    int check = 0, M = 0, min = -1;
    
    scanf("%d",&N);

    while(check == 0){
        for(int j = 2; j <= N; j++){
            if(N%j == 0){
                printf("%d\n",j);
                N = N/j;
                j = 1;
            }
        }
        check = 1;
    }
    
    return 0;
}
