#include <stdio.h>

int main()
{
    char a[4], b[4];
    int c[3];
    scanf("%s",a);
    scanf("%s",b);
    
    for(int i = 0; i < 3; i++){
        c[2-i] = a[i] - b[i];
    }
    
    for(int i = 0; i < 3; i++){
        if(c[i]==0){
            continue;
        }
        else if(c[i]<0){
            printf("%c%c%c",b[2],b[1],b[0]);
            break;
        }
        else{
            printf("%c%c%c",a[2],a[1],a[0]);
            break;
        }
    }
    
    return 0;
}
