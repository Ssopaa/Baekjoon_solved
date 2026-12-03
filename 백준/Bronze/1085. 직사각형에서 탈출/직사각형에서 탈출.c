#include <stdio.h>

int main()
{
	int a = 0, b = 0, c = 0, d = 0;
	scanf("%d %d %d %d", &a, &b, &c, &d);
    int g = a;
    int s = b;
	if((c-a)<a){
	    g=c-a;
	}
	if((d-b)<b){
	    s=d-b;
	}
	printf("%d",((g<s)?g:s));
	return 0;
}