#include <stdio.h>

int userInput();                       //함수 원형
int cal(int time, int minute);         //함수 원형

int main()                             //메인함수
{
   userInput();                        //입력 함수 호출
   return 0;                           //함수 결과 반환
}

int userInput()                                    //입력에 관한 함수
{
   int Itime = 0, Iminute = 0;                     //입력값 저장 변수 선언
   int j = 0;                                      //반복문에서 사용할 변수 선언

   while(j < 1)                                    //올바른 값을 입력받기 위한 반복문
   {
     
      scanf("%d %d", &Itime, &Iminute);               //입력값 저장

      j = 1;                                          //변수 초기화

      if(Itime < 0 || 23 < Itime)                     //시 범위 체크
      {
         
         j = j - 1;                                                                //증감식
      }

      if(Iminute < 0 || 59 < Iminute)                 //분 범위 체크
      {
        
         j = j - 1;                                                                //증감식
      }
   }

   cal(Itime, Iminute);                               //계산, 출력 함수 호출

   return 0;                                          //함수값 반환
}



int cal(int time, int minute)                         //계산과 출력에 관한 함수
{
   int Aminute = 0, Ntime = 0, Nminute = 0;           //새롭게 설정되는 시간에 관한 함수

   Aminute = (time * 60) + minute;                    //시간을 분단위로 변경
   Aminute = Aminute - 45;                            //45분 일찍으로 변경

   if(Aminute < 0)                                    //만약 45분 단축으로 인해 날짜가 바뀌는 경우 전날 밤으로 설정해주기 위한 조건문
   {
      Aminute = Aminute + (24 * 60);       //24시간을 분으로 바꾸어 더해줌
   }

   Ntime = Aminute / 60;                   //계산값에서 시 추출
   Nminute = Aminute % 60;                 //계산값에서 분 추출

   printf("%d %d\n", Ntime, Nminute);        //최종 결과 추출
   return 0;                               //함수값 반환
}
