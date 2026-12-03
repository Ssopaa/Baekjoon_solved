#include <stdio.h>

int main(void){
    
    int count[10000];
    
    for(int i = 0; i<10000; i++){
        count[i] = 0;
    }
    int T;
    scanf("%d",&T);
    int a;
    for(int i=0; i<T; i++){
        scanf("%d",&a);
        count[a-1]++;
    }
    
    // 결과 출력 
    for(int i=0; i<10000; i++){
        if(count[i] != 0){
            for(int j=0; j<count[i]; j++) {
                printf("%d\n", i+1);
            }
        }
    }
    
    return 0;
}