#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int k = 0, s = 0, t = 1;
    
    scanf("%d",&k);
    char c = 'a';
    int res[k];

    for (int j = 0; j < k+1 ; j++)
    {
        s = 0;
        t = 1;
        
        while(c != '\0')    
        {
            scanf("%c",&c);
        
            if(c == 'O'){
            s = s + t;
            t++;
            }
            
            else if(c == 'X'){
                t = 1;
            }
            
            else{
                break;
            }
        }
        res[j] = s;

    }
    for (int i = 1; i < k+1 ; i++)
    {
        printf("%d\n",res[i]);
    }
 
    return 0;
}