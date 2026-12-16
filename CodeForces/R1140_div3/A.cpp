#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        set<int> lockers;
        lockers.insert(16);
        for(int i=1;i<=n;i++){
            int num;
            cin>>num;
            if(num!=2&&num!=5&&num!=8&&num!=11&&num!=14) lockers.insert(num);
        }
        if(*(lockers.begin())==16) cout<<-1<<'\n';
        else cout<<*(lockers.begin())<<'\n';
    }
}