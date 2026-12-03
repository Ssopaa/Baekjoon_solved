#include <stdio.h>

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    
    char c[b+1];
    int sme[a][b-7];
    int che = -1;
    int con = 0;
    
    for(int i = 0; i<a; i++){
        scanf("%s",c);
        
        for(int k = 0; k<b-7; k++){
            con = 0;
            for(int j = k; j<8+k; j++){
                if(((1-che)/2)==(c[j]=='B')){
                    con++;
                    }
                sme[i][k] = con;
                //printf("%d",((1-che)/2)==(c[j]=='B'));
                che = che*(-1);
            }
            che = che*(-1);
            //printf("%d ",sme[i][k]);
        }
        //printf("\n");
        if(b%2!=0){
            che = che*(-1);
        }
    }
    
    int max = 0;
    int min = 64;
    for(int i = 0; i<b-7; i++){
        for(int j = 0; j<a-7; j++){
            con = 0;
            for(int k = j; k<8+j; k++){
                con = con + sme[k][i];
            }
            if(max<con){
                max = con;
            }
            if(min>con){
                min = con;
            }
        }
    }

    if(64-max<min){
        min = 64-max;
    }
    
    printf("%d",min);

    return 0;
}