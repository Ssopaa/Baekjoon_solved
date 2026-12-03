#include <stdio.h>

int main()
{
    int a;
    scanf("%d",&a);

    for(int i = 0; i<a; i++){
        int p = i;
        int sum = i;
        
        while(p>0){
            sum = sum+(p%10);
            p=p/10;
        }
        //printf("%d",sum);
        if(sum==a){
            printf("%d",i);
            break;
        }
        if(i==(a-1)){
            printf("0");
        }
    }
    
    return 0;
}