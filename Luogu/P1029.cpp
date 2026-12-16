#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long X, Y, sum = 0;
    cin >> X >> Y;
    long long prod = X * Y;
    for (long long i = X; i <= Y; i += X)
    {
        if (prod % i)
            continue;
        long long j = prod / i;
        if (gcd(i, j) == X)
        {
            sum += 1;
        }
    }
    cout << sum;
}