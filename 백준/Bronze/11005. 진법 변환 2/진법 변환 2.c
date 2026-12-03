#include <stdio.h>

int main()
{
    long long int exnum;
    char turnnum[100];
    int av = 0;
    int i = 0;
    int tt = 0;
    
    scanf("%lld %d",&exnum, &av);


    
        while(exnum/av != 0){
        
            tt = exnum%av;
            exnum = exnum/av;
            //printf("%lld %d\n", exnum, tt);

        if(tt>=10){
            tt = tt+'A'-10;
            //turnnum[i] = tt;
            //printf("%c",tt);
        }
        else{
            tt = tt+'0';
            //turnnum[i] = tt;
            //printf("%c",tt);
        }
        turnnum[i] = tt;

        //printf("%lld %d\n\n", exnum, tt);
        i++;
    }
    
    tt = exnum%av;
    exnum = exnum/av;
    if(tt>=10){
        tt = tt+'A'-10;
    }
    else{
        tt = tt+'0';
    }
    turnnum[i] = tt;
    //printf("%d ",i);

    while(i >= 0){
    printf("%c",turnnum[i]);
    i--;
}

    return 0;
}