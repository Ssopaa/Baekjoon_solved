#include<stdio.h>

int main() {
    int a,b,c,d;
    scanf("%d %d",&a,&b);
    scanf("%d",&c);
    scanf("%d",&d);
    
    if(a*d+b<=c*d){
        if(a*100+b>c*100){
            printf("0");
        }
        else{
            printf("1");
        }
    }
    else{
        printf("0");
    }
    
	return 0;
}