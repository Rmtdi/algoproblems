#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    map<int,int> m;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        int number;
        cin >> number;
        m[number]=i;
    }
    for(int i=1;i<n;i++){
        int tmp=m[0];
        m[0]=m[i];
        m[i]=tmp;
    }
    for(int i=0;i<n;i++){
        v[m[i]]=i;
    }
    for(int i=0;i<n;i++){
        cout << v[i] << ' ';
    }
}