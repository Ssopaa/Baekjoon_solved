#include<stdio.h>

int main()
{
    char A[100] ;
    int count = 0;

    for(int i = 0; i < 100; i++){
        A[i] = 0;
    }
    
    scanf("%s",A);
    
    for(int i = 0; A[i] != '\0'; i++){
        count++;
        
        if(A[i]=='='){
            count--;
            if(A[i-1]=='z'&&A[i-2]=='d'){
                count--;
            }
        }
        if(A[i]=='-'){
            count--;
        }
        
        else if(A[i]=='j'){
            if(A[i-1]=='l'||A[i-1]=='n'){
                count--;
            }   
        }
    }
    
    printf("%d",count);

    return 0;
}