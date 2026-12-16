#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll t;
    cin >> t;
    while(t--){
        ll a,b,c,m;
        ll da,db,dc;
        cin >> a >> b >> c;
        m=(a+b+c)/3;
        da=a-m;
        db=b-m;
        dc=c-m;
        if((a+b+c)<=2){
            cout << "NO" << '\n';
            continue;
        }
        if((da*db+da*dc+db*dc)==-1)
            cout << "YES" << '\n';
        else
            cout << "NO" << '\n';
    }
}