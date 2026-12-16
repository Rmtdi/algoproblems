#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
        ll x0, y0, R;
        cin >> x0 >> y0 >> R;
        cout << x0 + R << ' ' << y0 << endl;
    }
}