#include <bits/stdc++.h>
using namespace std;

int main(){
    int T = 0;
    cin >> T;
    for (; T > 0;T--){
        long long n, q;
        cin >> n >> q;
        vector<long long> tu(n + 1,0);
        vector<long long> diff1(n + 3, 0);
        vector<long long> diff2(n + 3, 0);
        for (int i = 1; i <= q; i++)
        {
            long long l, r;
            cin >> l >> r;
            diff2[l] += 1;
            diff2[r + 1] -= (r - l + 2);
            diff2[r + 2] += (r - l + 1);
        }
        for (int i = 1; i <= n; i++){
            diff1[i] = diff1[i-1] + diff2[i];
            tu[i] = tu[i - 1] + diff1[i];
            cout << tu[i] << ' ';
        }
        cout << '\n';
    }
}