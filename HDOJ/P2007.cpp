#include <iostream>
using namespace std;

int main()
{
    long long m, n;
    while (cin >> m >> n)
    {
        long long rst1 = 0, rst2 = 0;
        for (long long i = m; i <= n; i++)
        {
            if (i % 2 == 0)
            {
                rst1 += i * i;
            }
            else if (i % 2 != 0)
            {
                rst2 += i * i * i;
            }
        }
        cout << rst1 << ' ' << rst2 << endl;
    }
}