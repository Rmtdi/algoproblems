#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll m,n;
    cin >> n >> m;
    if(m<n){
        cout << -1;
        return 0;
    }
    if(m==n){
        for(ll i=1;i<=n;i++){
            cout << 1 << ' ';
        }
        return 0;
    }
    else{
        cout << 1+m-n << ' ';
        for(ll i=2;i<=n;i++){
            cout << 1 << ' ';
        }
    }
}