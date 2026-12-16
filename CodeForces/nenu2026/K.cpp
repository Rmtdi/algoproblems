#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n;
        bool is=true;
        cin >> n;
        vector<ll> a(n+1);
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        for(int i=1;i<=n;i++){
            ll number;
            cin >> number;
            if(number<a[i]){
                cout<<"NO"<<'\n';
                is = false;
                break;
            }
        }
        if(is)
            cout<<"YES"<<'\n';
    }
}