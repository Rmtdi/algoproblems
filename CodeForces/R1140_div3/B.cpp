#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,index=0,ans=0;      
        cin>>n;
        priority_queue<pair<long long,long long>> pq;
        for(long long i=0;i<n;i++){
            long long tmp;cin>>tmp;
            pq.push({tmp,i});
        }
        while(!pq.empty()){
            ans+=abs(pq.top().second-index);
            index=pq.top().second;
            pq.pop();
        }
        cout<<ans<<'\n';
    }
}