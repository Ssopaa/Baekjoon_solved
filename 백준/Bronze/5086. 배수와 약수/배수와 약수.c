#include <stdio.h>

int main()
{
	int a = 0, b = 0, count = 0;
    int sto[10000];
    

	for(int i = 0; i < 10000; i++){
	    scanf("%d %d", &a,&b);
        if(a==0&&b==0){
            break;
        }
        
	    if(a%b==0){
	        sto[i] = 1;
	    }
	    else if(b%a==0){
	        sto[i] = -1;
	    }
	    else{
	        sto[i] = 0;
	    }
	    
	    count++;
	}
	
	for(int i = 0; i < count; i++){
	    if(sto[i]==-1){
        	printf("factor");
	    }
	    else if (sto[i]==0){
	        printf("neither");
	    }
	    else{
	        printf("multiple");
	    }
	    printf("\n");
	}
	
	return 0;
}