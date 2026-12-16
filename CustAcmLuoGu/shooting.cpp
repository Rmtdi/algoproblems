#include <iostream>
int main(){
    long long n, m, k;
    long long result = 0;
    std::cin >> n >> m >> k;
    if(n>k){
        result = n * m - k;
    }
    if(n<k){
        result = n * (m - 1);
    }
    if(n==k){
        result = (n - 1) * m;
    }
    std::cout << result;
}