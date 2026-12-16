#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ll m,n;
    while(cin >> m >> n){
        bool haveTheNum=false;
        for(int i=m;i<=n;i++){
            ll result,s,t,h;
            s=i%10;
            t=(i/10)%10;
            h=i/100;
            result = s*s*s + t*t*t + h*h*h;
            if(result==i){
                haveTheNum=true;
                cout << i << ' ';
            }
        }
        if(!haveTheNum){
            cout<<"no";
        }
        cout<<'\n';
    }
}