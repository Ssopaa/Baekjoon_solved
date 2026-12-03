#include <stdio.h>

int main()
{
    int a = 0, b = 0;
    
    int A[9][11];

    
    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 11; j++){
            A[i][j] = 0;
            }    
        }
    
    
    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            scanf("%d",&A[(i)][j]);
            }    
        }
    
    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 11; j++){
            if(A[i][j]>A[i][9])
            {
                A[i][9] = A[i][j];
                A[i][10] = j;
            }
        }   

        if(A[i][9]>a)
            {
                a = A[i][9];
                b = i;
            }
    }
        printf("%d\n", A[b][A[b][10]]);

    printf("%d %d", b+1, A[b][10]+1);
    
    return 0;
}