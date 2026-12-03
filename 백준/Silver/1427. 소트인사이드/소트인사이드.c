#include <stdio.h>


void swap(int * x,int * y){
    int h = *x;
    *x = *y;
    *y = h;
}


int main()
{
    int mat[10];
    int a;
    scanf("%d",&a);
    int co = 0;
    
    while(a>=1){
        mat[co++]=a%10;
        a=a/10;
    }
    
    for(int i=0;i<co;i++){
        for(int j=0;j<co-i-1;j++){
            if(mat[j]<mat[j+1]){
                swap(&mat[j],&mat[j+1]);
            }
        }
    }
    
    for(int i = 0; i<co; i++){
        printf("%d",mat[i]);
    }
    
    return 0;
}