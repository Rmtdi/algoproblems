#include <bits/stdc++.h>
using namespace std;

int arr[100]={};

bool cmp(int a,int b){
    return a>b;
}


int main() {
    int n;
    cin >> n;
    for(int i=1;i<=n;i++) cin>>arr[i];
    sort(arr+1,arr+n+1,cmp);
    for(int i=1;i<=n;i++) cout<<arr[i]<<' ';
}