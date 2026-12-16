#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin>>n>>q;
    vector<int> arr(n+1);
    vector<int> pre(n+1);
    for(int i=1;i<=n;i++){
        cin>>arr[i];
        if(i==1)pre[1]=arr[1];
        else pre[i]=arr[i-1]+arr[i];
    }
    while(q--){
        int l,r;
        cout<<pre[r]-pre[l-1]<<'\n';
    }
}