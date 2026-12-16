#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll x,a,b,t,sumCoffee=0,lastCoffee=0;
    cin >> x >> a >> b >> t;
    sumCoffee+=(t/(a+b))*a*x;
    lastCoffee=t%(a+b);
    int coffeTime=a;
    while(coffeTime>0&&lastCoffee>0){
        sumCoffee+=x;
        coffeTime--;
        lastCoffee--;
    }
    cout << sumCoffee;
}