#include <stdio.h>

int main()
{
    int a[10000],b[10000],c[10000];
    int t;
    int fn;
    
    for(int i=0; i<1000; i++){
        scanf("%d",&a[i]);
        scanf("%d",&b[i]);
        scanf("%d",&c[i]);
        if(a[i]==0){
            fn = i;
            break;
        }
        if(b[i]>a[i]){
            t=b[i];
            b[i]=a[i];
            a[i]=t;
        }
        if(c[i]>a[i]){
            t=c[i];
            c[i]=a[i];
            a[i]=t;
        }
        if(c[i]>b[i]){
            t=c[i];
            c[i]=b[i];
            b[i]=t;
        }
    }
    
    for(int j=0; j<fn; j++){
        if(a[j]>=b[j]+c[j]){
            printf("Invalid");
        }    
        else{
            if(a[j]==b[j]&&a[j]==c[j]){
                printf("Equilateral");
            }
            else if(a[j]==b[j]||b[j]==c[j]||c[j]==a[j]){
                printf("Isosceles");
            }
            else{
                printf("Scalene");
            }
        }
        if(j!=fn-1){
        printf("\n");
        }
    }

    return 0;
}