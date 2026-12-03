#include<stdio.h>

int main()
{
    char A[100] ;
    int length, check;
    int ans = 1;
    
    for(int i = 0; i < 26; i++){
        A[i] = 0;
    }
    
    scanf("%s",A);
    
    for(int i = 0; A[i] != '\0'; i++){
        length = i+1;
    }
    

    check = length/2;

    

    for(int i = 0; i < check ; i++){
        ans = ((A[i] - A[length-i-1])==0) * ans;
    }
    
    printf("%d",(ans==1));

    return 0;
}