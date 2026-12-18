#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;cin>>t;
    while(t--){
        long long n,k,p,ans=0;
        cin>>n>>k>>p;
        vector<long long> a(n);
        double per=(1.0*p)/(1.0*k);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a.begin(),a.end());
        int index = upper_bound(a.begin(), a.end(), per) - a.begin();
        
        ans+=(index/k)*p;

        long long sum=0;
        for(int i=(index/k)*k;i<min((index/k)*k+k,n);i++){
            sum+=a[i];
        }
        if(sum!=0&&(index/k)*k+k<=n)ans+=max(sum,p);
        else ans+=sum;
        for(int i=min((index/k)*k+k,n);i<n;i++){
            ans+=a[i];
        }
        cout<<ans<<'\n';
    }
}