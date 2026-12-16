// 机房环境验证 / 模板骨架
// 用法：比赛前 10 分钟编译运行一次，打印 OK 说明环境正常。
// 全部使用 C++98 安全写法，老编译器（Dev-C++ 5.x）也能过。

#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
#include <set>
#include <queue>
#include <string>
using namespace std;

typedef long long ll;
const int MAXN = 1000005;

// ---------- 数论 ----------
ll gcd_(ll a, ll b) { return b ? gcd_(b, a % b) : a; }
ll lcm_(ll a, ll b) { return a / gcd_(a, b) * b; }

bool isPrime(ll n) {
    if (n < 2) return false;
    for (ll i = 2; i * i <= n; i++) if (n % i == 0) return false;
    return true;
}

ll qpow(ll a, ll b, ll m) {
    ll r = 1 % m; a %= m;
    while (b) { if (b & 1) r = r * a % m; a = a * a % m; b >>= 1; }
    return r;
}

// ---------- 二分 ----------
int lowerIdx(int a[], int n, int x) {
    int l = 0, r = n;
    while (l < r) { int mid = l + (r - l) / 2; if (a[mid] < x) l = mid + 1; else r = mid; }
    return l;
}

// ---------- sort + cmp ----------
struct Node { int id; int score; };
bool cmpNode(const Node &a, const Node &b) {
    if (a.score != b.score) return a.score > b.score;
    return a.id < b.id;
}

int main() {
    // 1) 基本 IO
    // int T; if (scanf("%d", &T) != 1) return 0;

    // 2) sort + cmp
    Node nodes[3];
    nodes[0].id = 1; nodes[0].score = 90;
    nodes[1].id = 2; nodes[1].score = 95;
    nodes[2].id = 3; nodes[2].score = 90;
    sort(nodes, nodes + 3, cmpNode);
    if (nodes[0].id != 2) { printf("FAIL: cmp\n"); return 1; }

    // 3) next_permutation
    int a[4] = {1, 2, 3};
    int cnt = 0;
    do { cnt++; } while (next_permutation(a, a + 3));
    if (cnt != 6) { printf("FAIL: permutation\n"); return 1; }

    // 4) priority_queue（小根堆：取负）
    priority_queue<int> pq;
    pq.push(-5); pq.push(-1); pq.push(-3);
    if (-pq.top() != 1) { printf("FAIL: pq\n"); return 1; }

    // 5) map
    map<string, int> mp;
    mp["abc"]++; mp["abc"]++;
    if (mp["abc"] != 2) { printf("FAIL: map\n"); return 1; }

    // 6) 数论
    if (gcd_(12, 18) != 6) { printf("FAIL: gcd\n"); return 1; }
    if (!isPrime(97)) { printf("FAIL: prime\n"); return 1; }
    if (qpow(2, 10, 1000) != 24) { printf("FAIL: qpow\n"); return 1; }

    // 7) 二分
    int b[5] = {1, 3, 5, 7, 9};
    if (lowerIdx(b, 5, 5) != 2) { printf("FAIL: lower\n"); return 1; }

    // 8) 01 背包（一维倒序）
    {
        int w[4] = {0, 2, 3, 4}, v[4] = {0, 3, 4, 5};
        int W = 5;
        int dp[16];
        memset(dp, 0, sizeof(dp));
        for (int i = 1; i <= 3; i++)
            for (int j = W; j >= w[i]; j--)
                if (dp[j - w[i]] + v[i] > dp[j]) dp[j] = dp[j - w[i]] + v[i];
        if (dp[W] != 7) { printf("FAIL: knapsack\n"); return 1; }
    }

    printf("OK  sizeof(ll)=%d  sizeof(int)=%d\n", (int)sizeof(ll), (int)sizeof(int));
    return 0;
}
