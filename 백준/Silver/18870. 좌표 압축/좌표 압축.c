#include<stdio.h>
#include<stdlib.h>

int compare(int* a, int* b) { //비교 요소의 형식을 갖춘 매개변수
	return(*a - *b);//오름차순
}

int compare11(int* a, int* b) { //비교 요소의 형식을 갖춘 매개변수
	return(*(a+1) - *(b+1));//오름차순
}

int main() {
    int T;
    scanf("%d",&T);
    int mat[2*T], mbt[T];
    for(int i=0;i<2*T;i=i+2){
        scanf("%d",&mat[i]);
        mat[i+1] = i;
    }
	
	qsort(mat, T, sizeof(int)*2, compare); //배열 위치 주소, 요소의 개수, 요소의 크기, 기준 함수
	int st = mat[0];
	int cont = 0;
	for(int i=0;i<2*T;i=i+2){
        if(mat[i]!=st){
            cont++;
        }
        st=mat[i];
        mat[i]=cont;
    }
    
    qsort(mat, T, sizeof(int)*2, compare11);
    
    
    for(int i=0;i<2*T;i=i+2){
        printf("%d ",mat[i]);
    }
    
    
	return 0;
}