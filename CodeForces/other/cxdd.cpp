#include <bits/stdc++.h>
#define ll long long

using namespace std;

void GetMinIndex(vector<ll> &scores, vector<ll> &lights, ll &min_index, ll i, ll k);

int main()
{
    ll n, k, min_index = 1;
    cin >> n >> k;
    vector<ll> prelights(k, 0);
    vector<ll> lights(k, 0);
    vector<ll> scores(n + 1);

    ll index = 1;
    for (ll i = 1; i <= n + k - 1; i++)
    {
        if (i < k)
        {
            cin >> prelights[i % k];
        }
        else if (i == k)
        {
            cin >> prelights[i % k];
            lights = prelights;
            GetMinIndex(scores, lights, min_index, i, k);
        }
        else if (i <= n)
        {
            cin >> lights[i % k];
            GetMinIndex(scores, lights, min_index, i, k);
        }
        else if (i <= n + k - 1)
        {
            lights[i % k] = prelights[index];
            GetMinIndex(scores, lights, min_index, i, k);
            index++;
        }
    }
    cout << scores[min_index] << endl;
    cout << min_index << endl;
}

void GetMinIndex(vector<ll> &scores, vector<ll> &lights, ll &min_index, ll i, ll k)
{
    for (int j = 0; j < lights.size(); j++)
    {
        scores[i - k + 1] += lights[j];
    }
    if (i == k)
    {
        min_index = 1;
    }
    else
    {
        min_index = (scores[i - k + 1] <= scores[min_index]) ? min_index : i - k + 1;
    }
}