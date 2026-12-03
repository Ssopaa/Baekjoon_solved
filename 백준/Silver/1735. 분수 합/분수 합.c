# include <stdio.h>

int main(){
    int A[2][2];

    for(int i = 0; i < 2; i++){
        scanf("%d %d",&A[i][0],&A[i][1]);
    }

    int a = A[1][0] * A[0][1] + A[1][1] * A[0][0], b = A[0][1] * A[1][1];

    int j = 2, com = 1;
    while(j<=a && j<=b){
        if(a%j == 0 && b%j == 0){
            a = a/j;
            b = b/j;
            //printf("cat %d\n",j);
            j = 2;
        }
        else{
            j++;
            //printf("fal %d\n",j);
        }
    }
    //printf("out");
    printf("%d %d",a,b);

    return 0;
}