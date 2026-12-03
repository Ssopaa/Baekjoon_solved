#include <stdio.h>

int main()
{
    int SP, FP;
    int check = 0, M = 0, min = -1;
    
    scanf("%d",&SP);
    scanf("%d",&FP);

    
    for(int i = SP; i < FP+1; i++){
        
        check = 1;
        for(int j = 2; j < i; j++){
            if(i%j == 0){
                check = 0;
            }    
        }
        
        if(i==1){
            check = 0;
        }
        
        if(i==2){
            check = 1;
        }
        
        M = M + (check * i);
        if(min == -1 && check == 1){
            min = i;
        }
    }
    
    if(min == -1){
        printf("-1");
    }
    
    else{
        printf("%d\n",M);
        printf("%d",min);
    }
    
    return 0;
}
