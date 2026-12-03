
#include <stdio.h>

int main()
{
    int a,p;
    int t = 0;
    int save =665;
    
    scanf("%d",&a);
    
    for(int i = 0; i<a; i++){
        
        while(1){
            p = save;
            while(p>100){
                
                if(p%1000==666){
                    t=save;
                    break;
                }
                p=p/10;
            }
            
            if(t==save){
                save++;
                break;
            }
            
            save++;
        }
    }
    
    printf("%d",t);

    return 0;
}
