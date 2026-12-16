#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n,cnt=0;
        cin >> n;
        map<ll,ll> counting;
        vector<ll> left;
        vector<ll> right;
        for(ll i=1;i<=n;i++){
            ll h;
            cin >> h;
            if(counting[h]<2){
                cnt++;
            }
            counting[h]++;
            if(counting[h]==1){
                left.push_back(h);
            }
            else{
                right.push_back(h);
            }
        }
        cout << cnt << '\n';

        sort(left.begin(),left.end());
        sort(right.begin(),right.end(),greater<ll>());
        ll left_size=left.size();
        for(ll i=0;i<left_size;i++){
            cout << left[i]<<' ';
        }
        for(ll i=0;i<n-left_size;i++){
            cout << right[i]<<' ';
        }
        cout << '\n';
    }
}