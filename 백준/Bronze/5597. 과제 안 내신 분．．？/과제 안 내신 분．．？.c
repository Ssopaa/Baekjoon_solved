#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int k = 0;
    
    int res[31] = {0,0,0,0,0 ,0,0,0,0,0 ,0,0,0,0,0 ,0,0,0,0,0, 0} ;

    for (int j = 0; j < 28; j++)
    {
        scanf("%d",&k);
        res[k] = 1;
    }
    
    for (int i = 1; i < 31; i++)
    {
        //printf("%d",res[i]);
        if(res[i]==0){
            printf("%d\n",i);
        }
    }
    return 0;
}