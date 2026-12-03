#include <stdio.h>

int main()
{
	int T = 0 ;
	
	scanf("%d", &T);
	
	int re[T] ;
	for(int i = 0; i < T; i++){
    	scanf("%d", &re[i]);
	}
	
	for(int i = 0; i < T; i++){
	    
    	printf("%d ",re[i]/25);
    	printf("%d ",(re[i]%25)/10);
    	printf("%d ",((re[i]%25)%10)/5);
    	printf("%d",((re[i]%10)%5)/1);
    	printf("\n");
	}
	return 0;
}