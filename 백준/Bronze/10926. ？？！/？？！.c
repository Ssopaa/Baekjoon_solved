
#include<stdio.h>

int main()
{
    char Id[50];
    for(int i = 0 ; i < 50 ; i++)
    {       
        scanf("%c",&Id[i]);
        
        if(Id[i] > 'z' || Id[i] < 'a'){
            break;
            
        }

    }
    
    for(int i = 0 ; i < 50 ; i++)
    {   
        if(Id[i] <= 'z' && Id[i] >= 'a'){
                    printf("%c",Id[i]);
        }
        else{
            break;
        }
    }
        printf("??!");
    return 0;
}