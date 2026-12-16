#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll p, a, flag=1;
    cin >> p >> a;
    if(p==0){
        cout << 0;
        return 0;
    }
    if(p<0){
        p = -p;
        flag = -1;
    }
    if(p%a!=0||p<a)
        cout << -1;
    else
        cout << flag * p / a;
}