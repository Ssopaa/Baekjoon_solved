#include <stdio.h>


void swap(int * x,int * y){
    int h = *x;
    *x = *y;
    *y = h;
}


int main()
{
    int mat[5];
    for(int i=0;i<5;i++){
        scanf("%d",&mat[i]);
    }
    
    for(int i=0;i<5;i++){
        for(int j=0;j<4-i;j++){
            if(mat[j]<mat[j+1]){
                swap(&mat[j],&mat[j+1]);
            }
        }
    }
    
    printf("%d\n%d",(mat[0]+mat[1]+mat[2]+mat[3]+mat[4])/5,mat[2]);
    
    return 0;
}