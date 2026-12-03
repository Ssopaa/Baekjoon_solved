#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
	int cc = 0, p=0, q=0;
	scanf("%d",&cc);
	float c[cc];
	int jj[1000], k[1000], con[1000];
	
	for(int i=0; i<cc; i++){
	    scanf("%d",&k[i]);
	    c[i] = 0;
	    
	    for(int j=0; j<k[i]; j++){
	    jj[j] = 0;
	    scanf("%d",&jj[j]);
	    c[i] = c[i] + jj[j];
	    }
	    
	    c[i] = c[i]/k[i];
	    
	    con[i] = 0;
        for(int j=0; j<k[i]; j++){
            if(c[i] < jj[j]){
                con[i] = con[i] + 1;
                //printf(" %.3f %d \n",c[i],jj[j]);
            }
        }
	}
	
	for(int i=0; i<cc; i++){
	    //con[i] = 0;
	    
	    /*
        for(int j=0; j<k[i]; j++){
            if(c[i] < jj[j]){
                con[i] = con[i] + 1;
                printf(" %.3f %d \n",c[i],jj[j]);
            }
        }
        */
        
    //printf("%d %d \n", con[i], k[i]);
    printf("%.3f%%\n", ((float)con[i]/k[i]) * 100 );
	}
	return 0;
}