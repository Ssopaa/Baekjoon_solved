#include<stdio.h>
#include<stdlib.h>

int compare(int* a, int* b) { //비교 요소의 형식을 갖춘 매개변수
	return(*a - *b);//오름차순
}

int main() {
    int T;
    scanf("%d",&T);
    int mat[T];
    for(int i=0;i<T;i++){
        scanf("%d",&mat[i]);
    }
	
	qsort(mat, T, sizeof(int), compare); //배열 위치 주소, 요소의 개수, 요소의 크기, 기준 함수
	for (int i = 0; i < T; i++) {
		printf("%d\n", mat[i]);
	}
	return 0;
}