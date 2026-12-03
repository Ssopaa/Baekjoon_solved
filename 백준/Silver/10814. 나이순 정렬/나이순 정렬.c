#include<stdio.h>
#include<stdlib.h> //qsort라이브러리를 부를 수 있는 헤더파일
#include<string.h> //strcmp를 사용할 수 있는 헤더파일
typedef struct {
    int age;
	char name[101];
}info;


int compare(const info* a, const info* b) {
    
	return(a->age - b->age);//오름차순
}



int main() {
    int T;
    scanf("%d",&T);
    
	info N[T];
    for(int i=0; i<T; i++){
        scanf("%d %s",&N[i].age,N[i].name);
    }
    
	qsort(N, T, sizeof(info), compare); //배열 위치 주소, 요소의 개수, 요소의 크기, 기준 함수
	
	
	for (int i = 0; i < T; i++) {
		printf("%d %s\n",N[i].age, N[i].name);
	}
	return 0;
}