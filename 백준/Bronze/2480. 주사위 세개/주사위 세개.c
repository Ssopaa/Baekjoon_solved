#include <stdio.h>
int main()
{
    int n1, n2, n3, check;
    scanf("%d %d %d", &n1, &n2, &n3);
    check = (n1 == n2) + (n3 == n2) + (n1 == n3);
    
    if(check == 3){
        printf("%d",10000+(n1*1000) );            
    }
    
    else if(check == 1){
        int k = n1*(n1 == n2) + n2*(n3 == n2) + n3*(n1 == n3);
        printf("%d", 1000 + k*100);
    }
    
    else{
        int max = n1;
        if(max < n2){
            max = n2;
        }
        if(max < n3){
            max = n3;
        }
        printf("%d", max*100);
    }
    return 0;
}
