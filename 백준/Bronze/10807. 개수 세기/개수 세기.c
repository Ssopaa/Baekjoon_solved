#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int k = 0, con = 0, r = 0;
    
    scanf("%d",&k);
    int res[k];

    for (int j = 0; j < k; j++)
    {
        scanf("%d",&res[j]);
    }
    
    scanf("%d", &r);
    
    for (int i = 0; i < k; i++)
    {
        if(res[i]==r){
            con++;
        }
    }
    printf("%d",con);
    return 0;
}