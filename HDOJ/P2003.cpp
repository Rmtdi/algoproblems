#include <bits/stdc++.h>
using namespace std;

int main()
{
    double n;
    while (cin >> n)
    {
        n = (n > 0) ? n : -n;
        printf("%.2f",n);
    }
}