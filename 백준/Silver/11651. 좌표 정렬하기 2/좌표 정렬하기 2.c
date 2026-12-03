#include <stdio.h>
#include<stdlib.h>

int compare(int* a, int* b) { //비교 요소의 형식을 갖춘 매개변수
    if(*a==*b){
        return(*(a+1)-*(b+1));
    }
	return(*a - *b);//오름차순
}

int main()
{
    int T;
    scanf("%d",&T);
    int mat[2*T];
    //int mbt[T];
    for(int i=0;i<2*T;i=i+2){
        scanf("%d %d",&mat[i+1],&mat[i]);
    }

    
    qsort(mat, T, sizeof(int)*2, compare); //배열 위치 주소, 요소의 개수, 요소의 크기, 기준 함수
	//qsort(mbt, T, sizeof(int), compare); //배열 위치 주소, 요소의 개수, 요소의 크기, 기준 함수

    
    for(int i=0;i<2*T;i=i+2){
        printf("%d %d\n",mat[i+1],mat[i]);
    }
    
    return 0;
}