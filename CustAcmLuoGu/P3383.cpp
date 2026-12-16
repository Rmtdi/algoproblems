#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(0);
    long long n, q;
    cin >> n >> q;
    vector<long long> primes;
    vector<bool> isComposite(n+1,false);

    for (long long i = 2; i <= n; i++){
        if(!isComposite[i]){
            primes.push_back(i);
        }
        for (long long p : primes){
            if(1LL * i * p > n)
                break;
            isComposite[i*p] = true;
            if(i%p==0)
                break;
        }
    }
    while(q--){
        long long ops;
        cin >> ops;
        cout << primes[ops-1]<<'\n';
    }
}