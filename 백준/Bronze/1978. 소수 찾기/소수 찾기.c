#include <stdio.h>

int main()
{
    int T, A;
    int check = 0, M = 0;
    
    scanf("%d",&T);
    
    for(int i = 0; i < T; i++){
        scanf("%d", &A);
        
        check = 1;
        for(int j = 2; j < A; j++){
            if(A%j == 0){
                check = 0;
            }    
        }
        
        if(A==1){
            check = 0;
        }
        
        if(A==2){
            check = 1;
        }
        
        M = M + check;
    }
    printf("%d",M);
    
    return 0;
}
