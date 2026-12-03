#include <stdio.h>

int main()
{
    char A[1000];
    int c[26];
    
    for(int i = 0; i < 26; i++){
        c[i] = -1;
    }
    
    scanf("%s", A);

    int a = 0;
    while(A[a] != '\0'){
        a++;
    }

    for(int i = 0; i < a; i++){
        if(c[(A[i]%'a')] == -1)
            c[(A[i]%'a')] = i;
    }
    
    for(int i = 0; i < 26; i++){
        printf("%d ",c[i]);
    }

	return 0;
}