#include <stdio.h>

bool IsPrime(int n,int i=2){
    if(n<2)
        return false;
    if(i>n/i)
        return true;
    if(n%i==0)
        return false;
    return IsPrime(n,i+1);
}
int PrimeSum(int m,int n){
    int sum=0;
    for(int i=m;i<=n;i++){
        if(IsPrime(i)){
            sum += i;
        }
    }
    return sum;
}

int main(){
    int M,N,n=0;
    scanf("%d%d",&M,&N);
    int sum = PrimeSum(M,N);
    for(int i=M;i<=N;i++){
        if(IsPrime(i)){
            n+=1;
        }
    }
    printf("%d %d",n,sum);
}