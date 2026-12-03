#include <stdio.h>

int main()
{
    int T;
    scanf("%d",&T);
    int L[T], H[T], S[T];
    
    for(int i = 0; i < T; i++)
    {
        scanf("%d %d %d", &H[i], &L[i], &S[i]);
    }


    for(int i = 0; i < T; i++)
    {
        int X = (S[i] / H[i]) + 1;
        int Y = S[i] % H[i];
        if(Y == 0)
        {
            Y = H[i];
            X --;
        }
        printf("%d\n", Y*100 + X);
    }
    return 0;
}
