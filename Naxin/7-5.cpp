#include <bits/stdc++.h>
using namespace std;

struct target{
    long long x,y;
};
int main(){
    int n,m;
    cin>>n>>m;
    long long ans=0;
    vector<int> md(n+1);
    vector<target> t(m+1);
    for(int i=1;i<=n;i++){
        cin>>md[i];
    }
    for(int i=1;i<=m;i++){
        cin>>t[i].x>>t[i].y;
    }

    for(int i=1;i<=n;i++){
        int best=0;
        map<pair<long long,long long>,int> p;
        for(int j=1;j<=m;j++){
            pair<long long,long long> point;
            point.first=t[j].x-md[i];point.second=t[j].y;
            int g=gcd(abs(t[j].x-md[i]),t[j].y);
            point.first/=g;point.second/=g;
            p[point]+=1;
            if(p[point]>best)best=p[point];
        }
        ans+=best;
    }
    cout<<ans;
}