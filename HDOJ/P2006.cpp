#include <iostream>
using namespace std;

int main()
{
    long long n;
    while (cin >> n)
    {
        long long rlt = 1;
        for (int i = 0; i < n; i++)
        {
            long long num;
            cin >> num;
            rlt *= (num % 2 != 0) ? num : 1;
        }
        cout << rlt << endl;
    }
}