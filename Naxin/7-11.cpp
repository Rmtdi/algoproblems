#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    if (!(cin >> n >> q)) return 0;
    vector<long long> a(n);
    for (auto &v : a) cin >> v;

    // 循环差分 d[i] = a[(i+1)%n] - a[i]。
    // 旋转后数组是等差数列，当且仅当去掉切口所在的那一条边后，
    // 其余 n-1 条边上的差分全部相等。
    bool alwaysOk = (n <= 2);
    bool hasAnswer = (n <= 2);
    int badEdge = -1;  // 唯一与其他边不同的边下标（切口必须在这里）
    if (n >= 3) {
        vector<long long> d(n);
        for (int i = 0; i < n; i++) d[i] = a[(i + 1) % n] - a[i];

        long long cand = d[0];
        int same = 0;
        for (int i = 0; i < n; i++) if (d[i] == cand) same++;
        if (same < n - 1) {
            // d[0] 不是多数值，换一个候选
            cand = d[1];
            same = 0;
            for (int i = 0; i < n; i++) if (d[i] == cand) same++;
        }
        if (same == n) {
            alwaysOk = true;
            hasAnswer = true;
        } else if (same == n - 1) {
            hasAnswer = true;
            for (int i = 0; i < n; i++) {
                if (d[i] != cand) {
                    badEdge = i;
                    break;
                }
            }
        }
    }

    long long start = 0;
    while (q--) {
        long long x;
        cin >> x;
        start = (start + x) % n;

        bool ok;
        if (alwaysOk) {
            ok = true;
        } else if (!hasAnswer) {
            ok = false;
        } else {
            // 切口边是最后一条边：(start - 1 + n) % n
            int cutEdge = (int)((start - 1 + n) % n);
            ok = (cutEdge == badEdge);
        }
        cout << (ok ? "Shi!" : "Bushi!") << '\n';
    }
    return 0;
}
