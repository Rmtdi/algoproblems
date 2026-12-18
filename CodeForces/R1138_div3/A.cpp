#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--){
        int l,a,b,ans=0;
        cin>>l>>a>>b;
        vector<int> toasts(l,0);
        for(int i=0;;i++){
            if(toasts[(i*a)%l]==1) break;
            toasts[(i*a)%l]+=1;
        }
        for(int i=0;;i++){
            if(toasts[(i*b)%l]>1) break;
            toasts[(i*b)%l]+=2;
        }
        for(int i=0;i<l;i++){
            if(toasts[i]>2) ans++;
        }
        cout<<ans<<'\n';
    }
}