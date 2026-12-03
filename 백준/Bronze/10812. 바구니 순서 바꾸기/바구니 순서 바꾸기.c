#include <stdio.h>

int main()
{
    int n, m;
    scanf("%d %d",&n,&m);
    
    int A[n+1];

    for (int i = 0; i < n+1; i++){
        A[i] = i;
    }
    
    int sp, fp, mi, t;
    for (int i = 0; i < m; i++){
        scanf("%d %d %d",&sp,&fp,&mi);
        mi = mi - sp + 1;
        for (int k = 0; k < mi-1 ; k++){
            
            t = A[sp];
            for (int j = sp; j < fp; j++){
                A[j] = A[j+1];
            }
            A[fp] = t;
        }
    }
    
    for (int i = 1; i < n+1; i++){
        printf("%d ",A[i]);
    }
    
    return 0;
}
