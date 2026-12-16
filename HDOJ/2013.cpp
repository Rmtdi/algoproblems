#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int n;
    while (cin >> n)
    {
        ll result = 1;
        for (int i = 1; i < n; i++)
        {
            result = (result+1)*2;
        }
        cout << result <<'\n';
    }
}