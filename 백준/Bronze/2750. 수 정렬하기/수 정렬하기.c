#include <stdio.h>


void swap(int * x,int * y){
    int h = *x;
    *x = *y;
    *y = h;
}


int main()
{
    int T;
    scanf("%d",&T);
    int mat[T];
    for(int i=0;i<T;i++){
        scanf("%d",&mat[i]);
    }
    
    for(int i=0;i<T;i++){
        for(int j=0;j<T-i-1;j++){
            if(mat[j]>mat[j+1]){
                swap(&mat[j],&mat[j+1]);
            }
        }
    }
    
    for(int i=0;i<T;i++){
        printf("%d\n",mat[i]);
    }
    
    return 0;
}