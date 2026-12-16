#include <stdio.h>

int main(){
    int m,n;
    scanf("%d%d",&m,&n);
    for(int i=m;i<=n;i++){
        bool is_wanshu = false;
        int sum=1;
        for(int p=2;p<i;p++){
            if(i%p==0){
                sum+=p;
            }
        }
        if(sum==i)
            is_wanshu=true;

        if(is_wanshu){
            printf("%d = 1",i);
            for(int j=2;j<i;j++){
                if(i%j==0){
                    printf(" + %d",j);
                }
            }
            printf("\n");
        }
    }
}