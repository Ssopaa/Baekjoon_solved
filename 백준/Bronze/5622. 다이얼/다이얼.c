#include <stdio.h>

int main()
{
    char A;
    int sum = 0;
    int stk = 0;
    while(A != '\n')
    {
        stk = 0;
        scanf("%c",&A);
        if(A=='\n'){
            break;
        }
        if(A>'A'+17){
            stk--;
            if(A>'A'+24){
                stk--;
            }
        }
        sum = sum + (((A+stk-'A')/3)+3);


    }
    printf("%d",sum);

    return 0;
}
