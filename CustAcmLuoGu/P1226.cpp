#include <bits/stdc++.h>
using namespace std;

long long fastmod(long long a, long long b, long long p){
    long long r = 1;
    a = a % p;
    while(b>0){
        if(b&1){
            r = r * a % p;
        }
        a = a * a % p;
        b >>= 1;
    }
    return r % p;
}

int main(){
    long long a, b, p;
    cin >> a >> b >> p;
    cout << a<<'^'<<b<<" mod "<<p<<'='<<fastmod(a, b, p);
}