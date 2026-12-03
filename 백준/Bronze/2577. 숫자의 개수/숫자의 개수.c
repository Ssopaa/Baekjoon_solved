#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int a, b, c, k, m, q=0, s=100000000;
    int co[10] = {0,0,0,0,0,0,0,0,0,0};
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    k = a * b * c;
    //printf("%d\n",k);
    for(int i=0; i < 9; i++ )    {
         m = k / s;
         k = k % s;
         s = s/10;
        // printf("%d %d\n", m, k);
            if(m!=0 && q==0){
                 q = 1;
            }
            if(q == 1){
                co[m]= co[m]+1;
                //printf("%d + 1 \n", m);
            }
    }
    for(int i=0; i < 10; i++ )    {
         printf("%d\n", co[i]);
    }    
    return 0;
}