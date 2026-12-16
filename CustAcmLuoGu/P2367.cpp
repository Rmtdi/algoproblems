#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MAX = 1e7 + 5;
ll diff[MAX];
ll arr[MAX];
int main()
{
    ll n, p;
    cin >> n >> p;
    for (ll i = 1; i <= n; i++)
    {
        cin >> arr[i];
        diff[i] = (i != 1) ? arr[i] - arr[i - 1] : arr[i];
    }
    for (ll i = 1; i <= p; i++)
    {
        ll x=0, y=0, z=0;
        cin >> x >> y >> z;
        diff[x] += z;
        diff[y + 1] -= z;
    }
    ll min = diff[1];
    for (ll i = 1; i <= n; i++)
    {
        arr[i] = (i != 1) ? arr[i - 1] + diff[i] : diff[i];
        min = (arr[i] < min) ? arr[i] : min;
    }
    cout << min;
}