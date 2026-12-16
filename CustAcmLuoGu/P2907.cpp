#include <iostream>

int break_group(long long i,long long k){
    if((i-k)%2==0&&i>k){
        return break_group((i-k)/2,k) + break_group((i-k)/2+k,k);
    }
    else {
        return 1;
    }
}

int main(){
    long long n, k;
    std::cin >> n >> k;
    std::cout << break_group(n, k);
}