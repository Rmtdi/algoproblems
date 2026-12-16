#include <bits/stdc++.h>
using namespace std;
long long MOD=998244353;
int main(){
    int t;
    cin >> t;
    while(t--){
        long long cnt=0,ans=1;
        string s;
        cin >> s;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1') cnt++;
        }
        for(int i=1;i<=cnt;i++){
            ans*=3;
            ans%=MOD;
        }
        cout<<ans<<'\n';
    }
}