#include <stdio.h>

int main()
{
    char a;
    float point = 0;
    
    for(int i;i<2;i++){
        scanf("%c",&a);
        if(a=='F'){
            point = 0;
            break;
        }
        else if(a=='A'){
            point = point+4;
        }
        else if(a=='B'){
            point = point+3;
        }
        else if(a=='C'){
            point = point+2;
        }
        else if(a=='D'){
            point = point+1;
        }
        else if(a=='+'){
            point = point+0.3;
        }        
        else if(a=='-'){
            point = point-0.3;
        }
    }
    printf("%.1f",point);
    return 0;
}