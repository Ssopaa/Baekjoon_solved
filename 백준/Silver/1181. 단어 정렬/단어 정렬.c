#include<stdio.h>
#include<stdlib.h> //qsort라이브러리를 부를 수 있는 헤더파일
#include<string.h> //strcmp를 사용할 수 있는 헤더파일
typedef struct {
	char word[51];
}book;


int compare(const book* a, const book* b) {
    int i = 0;
    while(a->word[i]!='\0'&&b->word[i]!='\0'){
        i++;
    }
    if(a->word[i]=='\0'&&b->word[i]=='\0'){
        return strcmp(a->word, b->word);     
    }
    else if(a->word[i]=='\0'){
        return -1;
    }
	else{
	    return 1;
	}
	//a->word가 아스키코드가 b->word보다 더 클 때 strcmp는 양수를 출력한다. 그럼으로 오름차순
}


int main() {
    int T;
    scanf("%d",&T);
    
	book N[T];
    for(int i=0; i<T; i++){
        scanf("%s",N[i].word);
    }
    
	qsort(N, T, sizeof(book), compare); //배열 위치 주소, 요소의 개수, 요소의 크기, 기준 함수
	
	for (int i = 0; i < T; i++) {
	    if(i<T-1&&strcmp(N[i].word, N[i+1].word)==0){
	        continue;
	    }
		printf("%s\n", N[i].word);
	}
	return 0;
}