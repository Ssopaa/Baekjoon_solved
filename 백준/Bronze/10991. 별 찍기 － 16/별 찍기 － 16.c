#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    
    int pm = 1;
    int a = n-1;
    int b = 1;
    for (int i = 0; i < n; i++){

        for (int j = 0; j < a; j++){
            printf(" ");
        }
        
        for (int j = 0; j < b; j++){
            if(j%2==0){
                printf("*");
            }
            else{
                printf(" ");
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
    
    return 0;
}
