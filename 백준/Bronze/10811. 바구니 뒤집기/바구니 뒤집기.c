#include <stdio.h>

int main()
{
    int n, m;
    scanf("%d %d",&n,&m);
    
    int A[n+1];
    int B[n+1];
    
    for (int i = 0; i < n+1; i++){
        A[i] = i;
    }
    
    int sp, fp, t;
    for (int i = 0; i < m; i++){
        scanf("%d %d",&sp,&fp);
        
        for (int j = sp; j < fp+1; j++){
            B[j] = A[j];
        }
        
        for (int j = sp; j < fp+1; j++){
            A[j] = B[fp+sp-j];
        }        
        
    }
    
    for (int i = 1; i < n+1; i++){
        printf("%d ",A[i]);
    }
    
    return 0;
}
