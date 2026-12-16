#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n,k,l,sum=0;
    cin >> n >> k;
    vector<ll> arr;
    for(int i=1;i<=n;i++){
        int number;
        cin >> number;
        if(number<k-1)
            arr.push_back(number);
    }
    l=arr.size();
    for(int i=0;i<l-2;i++){
        for(int j=i+1;j<l-1;j++){
            for(int q=j+1;q<l;q++){
                if(arr[i]+arr[j]+arr[q]==k){
                    sum++;
                }
            }
        }
    }
    cout << sum;
}