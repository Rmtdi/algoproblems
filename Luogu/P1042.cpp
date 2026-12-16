#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MAX = 1e6 + 5;
vector<ll> a_score(MAX, 0);
vector<ll> b_score(MAX, 0);
int main()
{
    char c;
    ll aw = 0, al = 0, bw = 0, bl = 0;
    ll a_timer = 0, b_timer = 0;
    const ll MAX = 1e6 + 5;
    vector<ll> a_score(MAX, 0);
    vector<ll> b_score(MAX, 0);

    while (cin >> c && c != 'E')
    {
        switch (c)
        {
        case 'W':
            aw += 1;
            bw += 1;
            break;
        case 'L':
            al += 1;
            bl += 1;
            break;
        default:
            break;
        }
        a_timer += 1;
        b_timer += 1;
        if (a_timer >= 11 && abs(aw - al) >= 2)
        {
            a_score[0] += 1;
            a_score[a_score[0] * 2 - 1] = aw;
            a_score[a_score[0] * 2] = al;
            aw = 0;
            al = 0;
            a_timer = 0;
        }
        if (b_timer >= 21 && abs(bw - bl) >= 2)
        {
            b_score[0] += 1;
            b_score[b_score[0] * 2 - 1] = bw;
            b_score[b_score[0] * 2] = bl;
            bw = 0;
            bl = 0;
            b_timer = 0;
        }
    }

    if (aw + al != 0)
    {
        a_score[0] += (a_timer != 0) ? 1 : 0;
        a_score[a_score[0] * 2 - 1] = aw;
        a_score[a_score[0] * 2] = al;
        for (ll i = 1; i <= a_score[0]; i++)
        {
            cout << a_score[i * 2 - 1] << ':' << a_score[i * 2] << '\n';
        }
    }
    else
    {
        cout << "0:0" << endl;
    }
    cout << '\n';
    if (bw + bl != 0)
    {
        b_score[0] += (b_timer != 0) ? 1 : 0;
        b_score[b_score[0] * 2 - 1] = bw;
        b_score[b_score[0] * 2] = bl;
        for (ll i = 1; i <= b_score[0]; i++)
        {
            cout << b_score[i * 2 - 1] << ':' << b_score[i * 2] << '\n';
        }
    }
    else
    {
        cout << "0:0";
    }
}