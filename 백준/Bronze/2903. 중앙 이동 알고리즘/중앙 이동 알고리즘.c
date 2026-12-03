#include <stdio.h>

int main()
{
	int T = 0 ;
    int sum = 2;
    
	scanf("%d", &T);

	for(int i = 0; i < T; i++){
	sum = 2*(sum) - 1;

	}
	
    printf("%d",sum*sum);
	return 0;
}