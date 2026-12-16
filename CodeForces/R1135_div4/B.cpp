#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        vector<int> s(n+1,0);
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
        int color=-1;
        ll sum=0;
        for(int i=1;i<=n;i++){
            color=-color;
            if(color==s[i]){
                continue;
            }
            else {
                sum++;
                color=-color;
            }
        }
        cout << sum << endl;
    }
}