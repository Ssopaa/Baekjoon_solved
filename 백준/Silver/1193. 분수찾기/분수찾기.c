#include <stdio.h>

int main()
{
	int A = 1,B = 1, k = 0 ;
	
	scanf("%d", &k);
	
	for(int i = 0; i < k - 1; i++){
	    
        if(B==1){
            A++;
            B = A;
            }
        else{
            B--;
        }
	}
    if(A%2 == 1){
        printf("%d/%d",B,A-B+1);

    }
    else{
        printf("%d/%d",A-B+1,B);

    }	
	return 0;
}