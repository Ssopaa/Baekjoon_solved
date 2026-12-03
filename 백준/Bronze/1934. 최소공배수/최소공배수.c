# include <stdio.h>

int main(){
    int T;
    scanf("%d",&T);
    int A[T][2];
    int R[T];

    for(int i = 0; i < T; i++){
        scanf("%d %d",&A[i][0],&A[i][1]);
    }

    for(int i = 0; i < T; i++){
        int a = A[i][0], b = A[i][1];

        int j = 2, com = 1;
        while(j<=a && j<=b){
            if(a%j == 0 && b%j == 0){
                a = a/j;
                b = b/j;
                com = com*j;
                //printf("cat %d\n",j);
                j = 2;
            }
            else{
                j++;
                //printf("fal %d\n",j);
            }
        }
        //printf("out");
        R[i] = com * a * b;
    }

    for(int i = 0; i < T; i++){
        printf("%d\n",R[i]);
    }

    return 0;
}