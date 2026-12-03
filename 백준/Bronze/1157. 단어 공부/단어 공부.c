#include<stdio.h>

int main()
{
    char c = '0';
    int A[26] ;
    
    for(int i = 0; i < 26; i++){
        A[i] = 0;
    }
    
    while(c != '\0')
    {
        scanf("%c",&c);
        if(c == '\n'){
            break;
        }
        if(c < 95){
            c = c - 65;
            A[c%26]++;
            c = '0';
        }
        else{
            c = c - 97;
            A[c%26]++;
            c = '0';
        }
        
    }

    
    int max = -1;
    int maxp = -1;
    for(int i = 0 ; i < 26 ; i++ ){
    
        if(A[i] > max){
            max = A[i];
            maxp = i;
        } 
        else if(A[i] == max){
            maxp = 30;
        }
    }
    if(maxp==30){
        printf("?");
    }
    else{
        printf("%c",(char)(maxp+65));
    }
        
    return 0;
}