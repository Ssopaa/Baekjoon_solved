#include <stdio.h>

int main()
{
	int a, b, c, m=0, d=1 ;
	
	scanf("%d %d %d", &a, &b, &c);
	
	d = (c - a) / (a - b) ;
    if( ((c-a) % (a-b)) != 0 ){
        d++;
    }
    printf("%d",++d);
	
	return 0;
}