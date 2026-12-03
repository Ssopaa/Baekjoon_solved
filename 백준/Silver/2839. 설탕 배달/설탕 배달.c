#include<stdio.h>

int main()
{
    int a;
    int fa =0, ta = 0;
    scanf("%d", &a);

    fa = a/5;

    switch(a%5)
    {
        case 0 :
            break;
            
        case 1 :
            fa = fa - 1;
            ta = ta + 2;
            break;
            
        case 2 :
            fa = fa - 2;
            ta = ta + 4;
            break;

        case 3 :
            ta = ta + 1;
            break;

        case 4 :
            fa = fa - 1;
            ta = ta + 3;
            break;
    }
    
    if(ta<0 || fa<0){
        printf("-1");
    }
    else{
        printf("%d",ta+fa);
    }
    
    return 0;
}