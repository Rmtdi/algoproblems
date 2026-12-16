#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    string s;
    string win="KaiWin";
    cin >> s;
    for(int i=0;i<n;i++){
        if(s[i]=='7'){
            for(int j=1;j<=6;j++){
                s[i+j]=win[j-1];
            }
        }
    }
    cout<<s;
}