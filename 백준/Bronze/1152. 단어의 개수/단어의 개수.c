/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    char a='a';
    int con = 0;
    int x=0;
    int las=0;
    
    scanf("%c",&a);
    if(a==' '){
        las = 1;
    }
    while(scanf("%c",&a)==1)
    {
        if(a==' '){
            con++;
            x = 0;
            continue;
        }
            //printf("%d",con);
        if(a=='\n'){
            if(x==1){
            con++;
            }
            break;
        }
        x=1;
    }
    if(con==0&&las==0){
            con++;
            }
    
    printf("%d",con);
    return 0;
}
