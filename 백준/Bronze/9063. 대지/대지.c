#include <stdio.h>

int main()
{
    int T = 0;
    scanf("%d",&T);
    
    int x[T],y[T];    
    for(int i = 0; i<T; i++){
        scanf("%d %d",&x[i], &y[i]);
        //printf("%d %d\n",x[i],y[i]);
    }
    
    int xMax=-100000, xmin=100000;
    int yMax=-100000, ymin=100000;

    for(int i = 0; i<T; i++){
        if(xMax<x[i]){
            xMax=x[i];
        }
        if(xmin>x[i]){
            xmin=x[i];
        }
        
        if(yMax<y[i]){
            yMax=y[i];
        }        
        if(ymin>y[i]){
            ymin=y[i];
        }        
    }
    printf("%d",(xMax-xmin)*(yMax-ymin));
    
    return 0;
}
