#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,maxN;
    cin >> n;
    vector<int> t(n+1);
    vector<int> f1(n+1);
    vector<int> f2(n+1);

    for(int i=1;i<=n;i++){
        cin>>t[i];
    }

    for(int i=1;i<=n;i++){
        f1[i]=1;
        for(int j=1;j<i;j++){
            if(t[j]<t[i]){
                f1[i]=max(f1[i],f1[j]+1);
            }
        }
    }
    for(int i=n;i>0;i--){
        f2[i]=1;
        for(int j=n;j>i;j--){
            if(t[j]<t[i]){
                f2[i]=max(f2[i],f2[j]+1);
            }
        }
    }
    for(int i=1;i<=n;i++){
        maxN=max(maxN,f1[i]+f2[i]-1);
        // cout<<maxN<<' '<<f1[i]<<' '<<f2[i]<<endl;
    }
    cout<<n-maxN;
}