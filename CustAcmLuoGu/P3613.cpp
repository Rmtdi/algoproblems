#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    map<int, map<int, int>> a;

    for (int t = 0; t < q; t++)
    {
        int code;
        cin >> code;
        if (code == 1)
        {
            int i, j, k;
            cin >> i >> j >> k;
            a[i][j] = k;
        }
        else if (code == 2)
        {
            int i, j;
            cin >> i >> j;
            cout << a[i][j] << endl;
        }
    }
}