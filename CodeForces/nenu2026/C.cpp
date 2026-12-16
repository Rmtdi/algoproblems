#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int m,n;
    cin >> m >> n;
    map<ll,ll> cs ;
    for(int i=0;i<n;i++){
        int c,s;
        cin >> c >> s;
        if(cs[c]<s){
            cs[c]=s;
        }
    }
    for(int i=1;i<=m;i++){
        if(cs[i]==0){
            cout << -1 << '\n';
        }
        else{
            cout << cs[i] << '\n';
        }
    }
}