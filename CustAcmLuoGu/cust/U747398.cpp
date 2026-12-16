#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int f(int n){
    int d = 0, tmp = n, fn = 0;
    while(tmp>0){
        d += 1;
        tmp /= 10;
    }
    for (int i = d; i > 0; i--){
        fn += (n % 10) * pow(10, i-1);
        n /= 10;
    }
    return fn;
}

bool equal(int a,int b){
    if (a == b){
        return true;
    }
    else{
        if(a==f(b)){
            return true;
        }
    }
    return false;
}

int main(){
    ll n;
    cin >> n;
    vector<ll> arr(n+1, 0);
    for (int i = 1; i <= n; i++){
        cin >> arr[i];
    }
    for (int i = 1; i <= n / 2; i++)
    {
        if(!equal(arr[i],arr[n-i+1])){
            int x, y, tmp;
            tmp = (arr[i] < arr[n - i + 1]) ? n-i+1 : i;
            x = arr[tmp] / 2;
            y = (arr[tmp] + 1) / 2;
            if(x==0||y==0){
                cout << "NO";
                return 0;
            }
            vector<ll> arr2(arr.size()+1, 0);
            for (int i = 1; i <= tmp-1; i++){
                arr2[i] = arr[i];
            }
            arr2[tmp] = x;
            arr2[tmp + 1] = y;
            for (int i = tmp + 2; i <= n + 1; i++)
            {
                arr2[i] = arr[i - 1];
            }
            arr = arr2;
            n += 1;
            i--;
        }
    }
    cout << "YES";
    return 0;
}