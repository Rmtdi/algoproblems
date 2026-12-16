#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,sum=0;
        cin>>n;
        for(int i=1;i<=n;i++){
            int temp;cin>>temp;
            sum+=temp;
        }
        cout<<sum<<'\n';
    }
}