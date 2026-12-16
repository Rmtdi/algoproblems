#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<pair<long long,int>> T(n + 1);
    for (int i = 1; i <= n; i++){
        int number;
        cin >> number;
        T[i] = {number, i};
    }
    long long total=0, pre=0;
    sort(T.begin(), T.end());
    for (int i = 1; i <= n; i++){
        cout << T[i].second << ' ';
        total += pre;
        pre += T[i].first;
    }
    cout << endl << fixed << setprecision(2) << (total*1.0)/n;
}