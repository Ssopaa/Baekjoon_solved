#include <stdio.h>

int main()
{
    int a[8];
    int cr=0;
    int dc=0;
    scanf("%d %d %d %d %d %d %d %d",&a[0],&a[1],&a[2],&a[3],&a[4],&a[5],&a[6],&a[7]);
    {
        for(int i=0; i<8; i++){
            if(a[i]==i+1){
                cr++;
            }
            else if(a[i]==8-i){
                dc++;
            }
            //printf("%d\n",i);
        }
        //printf("%d %d",cr,dc);
        if(cr==8){
            printf("ascending");
        }
        if(dc==8){
            printf("descending");
        }
        if(cr!=8&&dc!=8){
            printf("mixed");
        }
    }
    return 0;
}