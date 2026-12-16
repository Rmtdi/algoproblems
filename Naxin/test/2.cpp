#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<string> arr(n+1);
    map<string,int> map;

    for(int i=1;i<=n;i++){
        cin >> arr[i];
        if(map[arr[i]]) map[arr[i]]++;
        else map[arr[i]]=1;
    }
    string max;
    max=arr[1];
    for(int i=2;i<=n;i++){
        if(map[arr[i]]>map[max]) max=arr[i];
    }
    cout<<max;
}