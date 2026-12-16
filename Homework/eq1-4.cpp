#include <stdio.h>

bool isWan(int n){
    int sum=1;
    for(int i=2;i<=n/i;i++){
        if(n%i==0){
            sum+=i;
            sum+=n/i;
        }
    }
    if(sum==n)
        return true;
    else
        return false;
}

void wan(int n){
    printf("%d = 1 ",n);
    for(int i=2;i<n;i++){
        if(n%i==0){
            printf("+ %d ",i);
        }
    }
    printf("\n");
}

int main(){
    int m,n;
    scanf("%d%d",&m,&n);
    for(int i=m;i<=n;i++){
        if(isWan(i))
            wan(i);
    }
}