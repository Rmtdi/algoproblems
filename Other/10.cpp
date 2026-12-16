#include <bits/stdc++.h>
using namespace std;

int main(){
    string str;
    int n;
    cin >> str,n;
    for(int i=0;i<n;i++){
        if(str[i]=='7'){
            str[i]=7;
            str[i+1]='K';
        }
        else continue;
    }
}