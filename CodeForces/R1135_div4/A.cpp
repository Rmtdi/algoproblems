#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll t;
    cin >> t;

    while (t--)
    {
        ll a, b, c;
        cin >> a >> b >> c;

        ll x[3] = {a, b, c};
        bool ok = false;

        for (ll i = 0; i < 3; i++)
        {
            for (ll j = 0; j < 3; j++)
            {
                if (i == j)
                    continue;
                if (x[i] == 0)
                    continue;

                ll y[3] = {x[0], x[1], x[2]};
                y[i]--;
                y[j]++;

                if (y[0] == y[1] && y[1] == y[2])
                {
                    ok = true;
                }
            }
        }

        if (ok)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}