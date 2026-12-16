#include <stdio.h>

int main(){
    long a,n,tmp,sum=0;
    scanf("%ld%ld",&a,&n);
    tmp=a;
    for(int i=0;i<n;i++){
        sum+=tmp;
        tmp=tmp*10+a;
    }
    printf("s = %ld",sum);
}