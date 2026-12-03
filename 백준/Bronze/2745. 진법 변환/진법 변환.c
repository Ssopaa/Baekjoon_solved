#include <stdio.h>

int main()
{
    char exnum[100];
    int turnnum = 0;
    int av = 0;
    int i = 0;
    int tt = 0;
    
    scanf("%s %d",exnum, &av);
        while(exnum[i] != '\0'){
        
            tt = exnum[i];

        if(tt>='A'){
            tt = tt-'A'+10;
        }
        else{
            tt = tt-'0';
        }
        
        turnnum = turnnum * av + tt;
        i++;
    }
            printf("%d", turnnum);


    return 0;
}
