#include <stdio.h>

int main()
{
    int H,Y,a;
    
    scanf("%d %d",&H, &Y);
    int A[H][Y];

    
    for(int i = 0; i < H; i++){
        for(int j = 0; j < Y; j++){
            A[i][j] = 0;
            }    
        }
    
    
    for(int i = 0; i < 2*H; i++){
        for(int j = 0; j < Y; j++){
            scanf("%d",&a);
            A[(i%H)][j] = A[(i%H)][j] + a;
            }    
        }
    
    for(int i = 0; i < H; i++){
        for(int j = 0; j < Y; j++){
            printf("%d ",A[i][j]);
            }   
        if(i==H){
            break;
        }
        printf("\n");
        }
    
    
    return 0;
}
