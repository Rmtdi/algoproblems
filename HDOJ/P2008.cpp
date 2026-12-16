#include <iostream>
using namespace std;
using ll = long long;

int main()
{
    ll n;
    while (cin >> n)
    {
        if(n==0){
            break;
        }
        ll a = 0, b = 0, c = 0;
        for (ll i = 0; i < n; i++)
        {
            double number;
            cin >> number;
            if (number > 0)
            {
                c += 1;
            }
            else if (number < 0)
            {
                a += 1;
            }
            else
            {
                b += 1;
            }
        }
        cout << a << ' ' << b << ' ' << c << endl;
    }
}