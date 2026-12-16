#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll T;
    cin >> T;
    while(T--){
        ll a_score = 0, b_score = 0;
        ll n, Q;
        cin >> n >> Q;
        vector<ll> a(n+5,0);
        vector<ll> b(n+5,0);
        for (ll i = 1; i <= n;i++){
            ll number;
            cin >> number;
            a[i] = a[i - 1] + number;
        }
        for (ll i = 1; i <= n;i++){
            ll number;
            cin >> number;
            b[i] = b[i - 1] + number;
        }
        for (ll i = 1; i <= Q;i++){
            ll l1, r1, l2, r2;
            cin >> l1 >> r1 >> l2 >> r2;
            ll a_result = a[r1] - a[l1 - 1];
            ll b_result = b[r2] - b[l2 - 1];
            if(a_result==b_result)
                continue;
            else if(a_result>b_result){
                a_score += 1;
            }
            else{
                b_score += 1;
            }
        }
        cout << a_score << ' ' << b_score << '\n';
    }
}