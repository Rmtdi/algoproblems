#include <bits/stdc++.h>
using namespace std;
using ll = long long;

unordered_set<ll> uset;
int main(){
    ll n,min;
    cin >> n;
    for (ll i = 1; i <= n;i++){
        ll number;
        cin >> number;
        uset.insert(number);
        if(i==1){
            min = number;
        }
        else{
            min = (min < number) ? min : number;
        } 
    }
    for (ll i = min; i <= n ; i++){
        if(!(uset.find(i) != uset.end())){
            cout << i;
            return 0;
        }
    }
}