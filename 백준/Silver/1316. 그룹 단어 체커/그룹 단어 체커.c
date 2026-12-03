#include <stdio.h>

int main()
{
    int T;
    int point = 0;
    scanf("%d", &T);
    
    char a[T][100];
    
    for(int i = 0; i<T; i++){
        scanf("%s",a[i]);
    }
    
    
    int k=0;
    for(int i = 0; i<T; i++)
    {
        int cheak[26] ={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
        int j = 0;
        while(a[k][j]!='\0'){
            
            if(cheak[a[k][j]-97]!=0)
            {
                if(a[k][j]!=a[k][j-1]){
                    point--;
                    //printf("%d",j);
                    break;
                }
            }
            cheak[a[k][j]-97] = 1;
            j++;
        }
        point++;
        k++;
    }
    printf("%d",point);
    
    return 0;
}