#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    long long max=0;
    cin >> n;
    vector<int> h1(305);
    vector<int> h2(305);
    for (int i = 1; i <= n;i++){
        cin >> h1[i];
        h2[i] = h1[i];
    }
    sort(h1.begin() + 1, h1.end());
    sort(h2.begin() + 1, h2.end(),greater<int>());
    for (int i = 1; i <= n-1; i++){
        if(i==1){
            max += (h2[1] - h1[1]) * (h2[1] - h1[1]);
        }
        else{
            max += (h2[i] - h1[i - 1]);
        }
    }
}