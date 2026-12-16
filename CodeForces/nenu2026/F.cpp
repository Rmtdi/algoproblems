#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct kdl{
    ll x;
    ll y;
};

int main(){
    ll n;
    cin >> n;
    vector<kdl> kdlArr;
    while(n--){
        int option;
        cin >> option;
        if(option==1){
            ll xn,yn;
            bool findX=false;
            cin >> xn >> yn;
            for(ll i=kdlArr.size()-1;i>=0;i--){
                if(kdlArr[i].x==xn){
                    findX=true;
                    kdlArr.insert(kdlArr.begin()+i+1,{xn,yn});
                    break;
                }
            }
            if(!findX){
                kdlArr.push_back({xn,yn});
            }
        }
        else if(option==2){
            ll xn;
            cin >> xn;
            for(ll i=0;i<kdlArr.size();i++){
                if(kdlArr[i].x==xn){
                    kdlArr.erase(kdlArr.begin()+i);
                    break;
                }
            }
        }
        else if(option==3){
            for(ll i=0;i<kdlArr.size();i++){
                cout << kdlArr[i].y << ' ';
            }
        }
    }
}