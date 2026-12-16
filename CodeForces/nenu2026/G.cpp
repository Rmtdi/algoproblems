#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll n;
    char c;
    cin >> n;
    vector<char> output;
    vector<char> str;
    while(n--){
        cin >> c;
        if(!(c>='0'&&c<='9')){
            str.push_back(c);
        }
        else{
            for(ll i=1;i<=c-'0';i++){
                for(ll j=0;j<str.size();j++){
                    output.push_back(str[j]);
                }
            }
            str.clear();
        }
    }
    for(ll i=0;i<output.size();i++){
        cout << output[i];
    }
}