#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        vector<char> s;
        for(int i=1;i<=n;i++){
            char c;
            cin >> c;
            if(c=='R'){
                s[i]=1;
            }
            else{
                s[i]=-1;
            }
        }
    }
}