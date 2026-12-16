#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ll n,m;
    cin >> n >> m;
    vector<ll> arr(n+1,0);
    
    for(ll i=1;i<=n;i++){
        cin >> arr[i];
    }

    for(ll i=0;i<m;i++){
        ll number;
        cin >> number;
        ll l=0,r=n+1;
        while(l+1!=r){
            ll m=(l+r)/2;
            if(arr[m]<number){
                l=m;
            }
            else{
                r=m;
            }
        }
        if(arr[r]==number)
            cout << r <<' ';
        else 
            cout << "-1 "; 
    }
}