#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll n;
    cin >> n;
    vector<ll> arr(n+1,0);
    for(ll i=1;i<=n;i++){
        cin >> arr[i];
    }
    sort(arr.begin(),arr.end());
    for(int i=1;i<=n;i++){
        cout << arr[i] << ' ';
    }
}