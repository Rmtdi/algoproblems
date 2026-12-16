#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAX = 1e5 + 5;
ll arr[MAX];
ll prefix[MAX];

int main()
{
    ll n, m;
    cin >> n;
    for (ll i = 1; i <= n; i++)
    {
        cin >> arr[n];
        prefix[i] = (i != 1) ? prefix[i - 1] + arr[i] : arr[1];
    }
    cin >> m;
    for (ll i = 1; i <= m; i++)
    {
        ll l, r;
        cin >> l >> r;
        cout << prefix[r] - prefix[l - 1] << '\n';
    }
}