#include <stdio.h>

int main()
{
    int a[10000];
    for(int i = 0; i < 10000; i++){
	    a[i] = 0;
	}
	
    int i = 0;
    while(a[i]!=-1){
        scanf("%d",&a[i]);
        if(a[i]==-1){
            break;
        }
        i++;
    }
    
    
    i =0;
    while(a[i]!=-1){
        int sum = 0;
        for(int j = 1; j < (a[i]/2)+1; j++){
	        if(a[i]%j == 0){
	        sum = sum+j;
    	    }
    	}
    	//printf("%d %d\n",a[i],sum);
    	if(a[i]!=sum){
    	    a[i] = a[i]*(-1);
    	}
        i++;
    }
    
    
    
    i =0;
    while(a[i]!=-1){
        
    	if(a[i]>0){
    	    printf("%d = 1",a[i]);
            for(int j = 2; j < (a[i]/2)+1; j++){
	            if(a[i]%j == 0){
	            printf(" + %d",j);
    	        }
    	    }
    	    printf("\n");
    	}
    	else{
    	    printf("%d is NOT perfect.\n",(-1)*a[i]);
    	}
        i++;
    }
    
    
    



	return 0;
}