#include <stdio.h>

int main()
{
	int T = 0, k = 0, count = 0;
	int sto[10000];
	
	for(int i = 0; i < 10000; i++){
	    sto[i] = 0;
	}
	
	scanf("%d %d", &T,&k);
	    
	for(int i = 1; i < T+1; i++){
	    if(T%i == 0){
	        sto[count++] = i;
	    }
	}
	
	printf("%d",sto[k-1]);
	return 0;
}