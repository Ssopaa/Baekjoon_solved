#include <stdio.h>

int main()
{
    int a, bf, jack;
    int sum = 0;
    
    scanf("%d %d",&a,&jack);
    
    int mat[a];
    
    for(int i = 0; i<a; i++){
        scanf("%d",&mat[i]);    
    }

    for(int i = 0; i<a; i++){
        for(int j = 0; j<a; j++){
            if(j==i){
                continue;
            }
            for(int k=0; k<a; k++){
                if(k==i||k==j){
                    continue;
                }
                bf = mat[i]+mat[j]+mat[k];
                if(bf>sum&&bf<=jack){
                    sum = bf;
                }
            }
        }
    }
        printf("%d",sum);

    return 0;
}