#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int begin=n+1,end=0;
    vector<int> a(n+1);
    vector<int> pre(n+1);
    vector<int> f(n+1,0);
    map<int,int> m;
    a[0]=0;pre[0]=0;
    for(int i=1;i<=n;i++){
        int num;cin>>num;
        if(num%2==0)a[i]=1;
        else a[i]=-1;
        pre[i]=(i!=1)?(a[i]+pre[i-1]):a[i];
        if(m[pre[i]]==0) m[pre[i]]=i;
        if(pre[i]!=0)f[i]=i-m[pre[i]];
        else f[i]=i;
    }
    int max=0;
    for(int i=1;i<=n;i++){
        if(f[i]>f[max]) max=i;
    }
    if(max==0) cout<<0<<' '<<0;
    else cout<<f[max]<<' '<<max-f[max]+1;
}