#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll findl(vector<ll> arr, ll key){
    ll r=lower_bound(arr[0],arr[arr.size()-1],key);
    ll l=r-1;
    return l;
}
ll findr(vector<ll> arr, ll key){
    ll r=upper_bound(arr[0],arr[arr.size()-1],key);
    return r;
}

int main(){
    ll n,c,cnt=0;
    cin >> n >> c;
    vector<ll> arr(n,0);
    for(ll i=0;i<n;i++){
        cin >> arr[i];
    }
    for(ll i=0;i<n;i++){
        ll b1=arr[i]-c,b2=arr[i]+c;
        ll tmp1=(findr(arr,b1)-findl(arr,b1)-1);
        ll tmp2=(findr(arr,b2)-findl(arr,b2)-1);
        cnt+=tmp1+tmp2;
    }
    cout << cnt/2;
}