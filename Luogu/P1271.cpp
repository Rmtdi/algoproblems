#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll n,m;
    cin >> n >> m;
    vector<ll> arr(n+1,0);
    for(ll i=1;i<=m;i++){
        ll number;
        cin >> number;
        arr[number]+=1;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=arr[i];j++){
            cout << i << ' ';
        }
    }
}