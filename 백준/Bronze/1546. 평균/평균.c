#include <stdio.h>                                                       //라이브러리 사용

int main()                                                               //메인함수

{
    int N;
    int sum = 0, point = 0, max = 0;
    
    scanf("%d",&N);
    
    for(int i=0; i < N; i++ )    {
         scanf("%d",&point);
         if (point > max){
             max = point;
         }
         sum = sum + point;
    }    
         
    printf("%f",((float)sum/N)/max*100);

    return 0;
}