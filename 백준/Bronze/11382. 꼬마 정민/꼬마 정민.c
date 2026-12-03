#include <stdio.h>                     //라이브러리 사용
int main()                             //메인함수

{

   long long int a = 0, b = 0, c=0;                   //변수 A와 B를 선언


   scanf("%lld %lld %lld", &a, &b, &c);
   
   printf("%lld", a + b + c);              // (6)위치의 수 출력  A x B 계산값


   return 0;                           //함수 결과 반환

}
