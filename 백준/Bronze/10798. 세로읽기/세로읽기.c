#include <stdio.h>

int main()
{
    int T = 0;
    char mat[5][16];
    
    for(int i=0; i<5; i++){
        for(int j=0; j<15; j++){
            mat[i][j] = 0;
        }
    }
    
    for(int i = 0; i<5; i++){
        char a[16];
                for(int k = 0; k<15; k++){
            a[k] = 0;
        }
        scanf("%s",a);
                for(int j=0; j<15; j++){
            mat[i][j] = a[j];
            
            //printf("%c",mat[i][j]);
        }
    }

    for(int i=0; i<15; i++){
        for(int j=0; j<5; j++){
            if(mat[j][i]==0){
                continue;
            }
            if(mat[j][i]>='0'&&mat[j][i]<='9'){
                printf("%c",mat[j][i]);
            }
            if(mat[j][i]>='A'&&mat[j][i]<='Z'){
                printf("%c",mat[j][i]);
            }
            if(mat[j][i]>='a'&&mat[j][i]<='z'){
                printf("%c",mat[j][i]);
            }
        }
    }

    return 0;
}
