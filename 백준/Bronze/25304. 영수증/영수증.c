#include<stdio.h>

int main()
{
    int value, am, price, multi;
    scanf("%d", &value);
    scanf("%d", &am);
    
    for(int i = 0 ; i < am ; i++){
        scanf("%d %d", &price, &multi);
        value = value - (price*multi);        
    }
    
    if(value == 0){
        printf("Yes");
    }
    else{
        printf("No");
    }

    return 0;
}