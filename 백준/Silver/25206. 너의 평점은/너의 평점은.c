/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    char name[50];
    char grade[2];
    float point, hak, Ou;
    float pointSm = 0, hakSm = 0, sum = 0;
    for(int i = 0; i < 20; i++)
    {
        scanf("%s %f %s", name, &hak, grade);
        if(grade[0]=='A'){
            point = 4;
        }
        else if(grade[0]=='B'){
            point = 3;
        }        
        else if(grade[0]=='C'){
            point = 2;
        }        
        else if(grade[0]=='D'){
            point = 1;
        }        
        else{
            point = 0;
            if(grade[0]=='P'){
                hak = 0;
            }
        }
        if(grade[1]=='+'){
            point = point + 0.5;
        }
        sum = sum + (hak*point);
        hakSm = hakSm + hak;
    }
    Ou = sum/hakSm;
    printf("%f",Ou);
    return 0;
}
