#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
        double n,x;
        bool can=true;
        cin>>n>>x;
        vector<long long> a(n);
        vector<char> f(n);
        cin>>a[0];
        f[0]='-';
        for(long long i=1;i<n;i++){
            cin>>a[i];
            if(a[i]>=a[i-1]) f[i]='-';
            else if(a[i]==1){
                if(a[i]*x>=a[i-1]){a[i]*=x;f[i]='*';}
                else {a[i]+=x;f[i]='+';}
                if(a[i]<a[i-1]) can=false;
            }
            else{
                long long diff=a[i-1]-a[i];
                long long temp;
                if(diff<=x) {temp=a[i]+x;f[i]='+';}
                else {temp=a[i]*x;f[i]='*';}
                if(temp<a[i-1]) can=false;
                a[i]=temp;
            }
        }
        if(!can){
            cout<<-1<<'\n';
            continue;
        }
        for(long long i=0;i<n;i++){
            cout<<f[i];
        }
        cout<<'\n';
    }
}