#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    vector<int> arr(n+1);

    for(int i=1;i<=n;i++){
        cin >> arr[i];
    }
    sort(arr.begin(),arr.end(),greater());
    cout<<arr[k];
}