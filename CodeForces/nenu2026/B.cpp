#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n;
    cin >> n;
    vector<long long> arr(n+1,0);
    int min,mex=0;
    cin >> arr[1];
    min=arr[1];
    n--;
    for(int i=2;i<=n;i++){
        cin >> arr[i];
        if(arr[i]==mex){
            mex++;
        }
        min=(min<arr[i])?min:arr[i];
    }
    cout << mex*min;
}