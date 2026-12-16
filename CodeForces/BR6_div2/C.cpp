#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n;
    cin >> n;
    vector<long long> timea(n+1);
    long long i=1,j=n;

    
    for(long long p=1;p<=n;p++){
        int n;
        cin >> n;
        timea[i]=(i=1)?n:n+timea[i-1]+n;
    }

    if(n==1){
        cout << 1 << ' ' << 0;
        return 0;
    }
    if(n==2){
        cout << 1 << ' ' << 1;
        return 0;
    }

    // 1 2 3 4 5 | 6 7
    // 1 2 3 | 6
    for(;j!=i+1;){
        if(timea[i]>=(timea[n]-timea[j-1])){
            j--;
            continue;
        }
        else if(timea[i]<(timea[n]-timea[j-1])){
            i++;
            continue;
        }
    }
    cout << i << ' ' << n-j+1;
}