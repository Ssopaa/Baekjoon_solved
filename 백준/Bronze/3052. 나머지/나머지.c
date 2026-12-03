#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int k = 1, c = 0, a = 0, z = 0;
    int co[10] = {0,0,0,0,0,0,0,0,0,0};
    for(int i=0; i < 10; i++ )    {
         scanf("%d",&co[i]);
         co[i] = co[i]%42;
    }    
    
    for(int i=0; i < 10; i++ )    {
        a = 1;
            for(int f=0; f < i; f++ ){
                if(co[i] == co[f]){
                    a = 0;
                }
            }
            //printf("\n%d %d", a, c);
            c = c + a;
      
    }    
    printf("%d", c);
    //printf("%d", c);
    return 0;
}