#include <stdio.h>

int main()
{
    int T = 0;
    int mat[100][100];
    
    for(int i=0; i<100; i++){
        for(int j=0; j<100; j++){
            mat[i][j] = 0;
        }
    }
    
    scanf("%d",&T);
    for(int i = 0; i<T; i++){
        int a, b;
        scanf("%d %d",&a, &b);
        //printf("%d %d\n",a,b);
        for(int x = 0; x<10; x++){
            for(int y = 0; y<10; y++){
                mat[a+x][b+y]++;
            }
        }
    }
    int count=0;
    for(int i=0; i<100; i++){
        for(int j=0; j<100; j++){
            if(mat[i][j]>0){
                count++;
                //printf("%d",mat[i][j]);
            }
        }
        //printf("\n");
    }
    printf("%d",count);

    return 0;
}
