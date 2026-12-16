#include <bits/stdc++.h>
using namespace std;
using ll = long long;
bool is(vector<ll> arr);
int main(){
    ll n;
    cin >> n;
    vector<ll> arr(n + 1, 0);
    for (int i = 1; i <= n; i++){
        cin >> arr[i];
    }
}
bool is(vector<ll> arr){
    for (int i = 1; i <= (arr.size()-1)/2;i++){
        if(arr[i]==arr[arr.size()-i])
        {
            return true;
        }
        ll number = arr[arr.size()-i],length = 0;
        if(number>0){
            length += 1;
            number /= 10;
        }
        for (int j = 1; j <= length;j++){

        }
    }
}