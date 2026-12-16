#include <stdio.h>
using namespace std;

int main(){
    int M,N;
    int prime_cnt=0,sum=0;
    scanf("%d%d",&M,&N);
    for(int i=M;i<=N;i++){
        bool is_prime=true;
        if(i<2){
            is_prime=false;
        }
        for(int j=2;j<=i/j;j++){
            if(i%j==0){
                is_prime=false;
            }
        }
        if(is_prime){
            prime_cnt+=1;
            sum+=i;
        }
    }
    printf("%d %d",prime_cnt,sum);
}