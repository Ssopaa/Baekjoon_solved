#include <stdio.h>

int main()
{
	int x[3], y[3];
	int a,b;
	
    for(int i = 0; i < 3; i++){
        scanf("%d %d", &x[i], &y[i]);
    }
    
    if((x[0]-x[1])==0){
        a = x[2];
    }
    else{
        a = x[0]+x[1]-x[2];
    }
    
    if((y[0]-y[1])==0){
        b = y[2];
    }
    else{
        b = y[0]+y[1]-y[2];
    }
    printf("%d %d",a,b);
    
	return 0;
}