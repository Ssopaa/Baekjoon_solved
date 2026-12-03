
#include <stdio.h>

int main()
{
    int input = 0;
    int output = 0;
    
    scanf("%d", &input);
    
    if(input == 1){
        output = 1;
    }
    
    else{
        input--;
        while(input > 0 ){
            input = input - (6 * output);
            output++;
        }
    }
    
    printf("%d",output);
    return 0;
}