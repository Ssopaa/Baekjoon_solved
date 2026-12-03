#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    
    int pm = 1;
    int a = n-1;
    int b = 1;
    for (int i = 0; i < n-1; i++){

        for (int j = 0; j < a; j++){
            printf(" ");
        }
        printf("*");
        
        for (int j = 0; j < b-2; j++){
            printf(" ");
            if(j==b-3){
                printf("*");
            }
        }

        a = a - pm;
        b = b + (2 * pm);
    
        if(i==(n-2)){
            pm = -1;
        }
        
        if(i==(2*n-2)){
            break;
        }
        
        else{
            printf("\n");
        }
    }
    for (int i = 0; i < 2*n-1; i++){
        printf("*");
    }
    
    return 0;
}
