#include <bits/stdc++.h>
using namespace std;

int main(){
    int t,m;
    cin>>t>>m;
    vector<int> dp(t+1);
    vector<int> time(101);
    vector<int> value(101);
    for(int i=1;i<=m;i++){
        cin>>time[i]>>value[i];
    }
    for(int i=1;i<=m;i++){
        for(int j=t;j>=time[i];j--){
            dp[j]=max(dp[j],dp[j-time[i]]+value[i]);
        }
    }
    cout<<dp[t];
}