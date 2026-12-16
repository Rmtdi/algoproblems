#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n,q,index=1;
    ll d;
    cin >> n >> q;
    vector<ll> a(n+1);
    vector<ll> diff(n+1);
    for(int i=1;i<=n;i++){
        cin >> a[i];
        a[i+n]=a[i];
        if(i>=2&&i<n){
            diff[i-1]=a[i]-a[i-1];
        }
        else if(i==n){
            diff[n]=a[1]-a[n];
        }
    }
    for(int i=1;i<=q;i++){
        
    }
}