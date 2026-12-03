#include <stdio.h>

int main()
{
    char a[101];
    const int gap = 'a'-'A';
    
    scanf("%s",a);
    
    for(int i;i<101;i++){
        if(a[i]=='\0'){
            break;
        }
        else if(a[i]<'a'){
            a[i]=a[i]+gap;
        }
        else{
            a[i]=a[i]-gap;
        }
        printf("%c",a[i]);
    }
    return 0;
}