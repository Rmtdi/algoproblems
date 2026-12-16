#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n;
    cin >> n;
    map<int, int> nums;
    for (int i = 0; i < n; i++)
    {
        int num;
        cin >> num;
        nums[num] += 1;
    }
    for (auto &[num, cnt] : nums)
    {
        cout << num << ' ' << cnt << endl;
    }
}