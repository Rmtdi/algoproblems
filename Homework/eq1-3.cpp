#include <stdio.h>

int main(){
    int a,n;
    scanf("%d%d",&a,&n);
    int sum=0;
    int tmp=a;
    for(int i=1;i<=n;i++){
        sum+=tmp;
        tmp=tmp*10+a;
    }
    printf("%d",sum);
}