#include <stdio.h>

int main()
{
    int a;
    int check = -1;
    scanf("%d",&a);
    
    for(int i = 0; i<a*2; i++){
        for(int j = 0; j<a; j++){
            (check!=-1)?printf(" "):printf("*");
            check = check*(-1);
        }
        if(a%2==0){
            check = check*(-1);
        }
        printf("\n");
    }

    return 0;
}
