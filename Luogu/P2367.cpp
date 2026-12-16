// P2367 语文成绩 —— 差分数组 + 快读
//
// 你原来的两个问题：
//   1) 死循环：内层 for (int j = x; j <= y; i++) 写成了 i++，应为 j++。
//      （你后来已自行改成 j++，死循环解决）
//   2) 但改成 j++ 只是"能跑完"，复杂度仍是 O(n*p)：n、p 都是 10^6 时
//      实测 10 秒都跑不完，必然 TLE。
//
// 正解：差分数组。把「区间 [x,y] 全部加 z」转化为差分数组上的两次单点修改，
//       每次询问 O(1)；全部询问处理完，做一次前缀和即可还原最终成绩，O(n)。
//       总复杂度 O(n+p)。实测快读版 0.44 s。
#include <bits/stdc++.h>
using namespace std;

// 快读缓冲区：一次读入全部输入。
// 实测对比：自定义快读 0.44 s  <  scanf 4.03 s  <  cin（即使关了同步）更慢
static char buf[1 << 25];

int main()
{
    size_t len = fread(buf, 1, sizeof(buf) - 1, stdin);
    buf[len] = 0;
    char *q = buf;

    // 读入一个整数（跳过空白，支持负号）
    auto rd = [&]() -> long long {
        while (*q && (*q < '0' || *q > '9') && *q != '-') ++q;
        bool neg = false;
        if (*q == '-') { neg = true; ++q; }
        long long v = 0;
        while (*q >= '0' && *q <= '9') { v = v * 10 + (*q - '0'); ++q; }
        return neg ? -v : v;
    };

    int n = (int)rd();
    int p = (int)rd();

    // diff[i] = a[i] - a[i-1]，索引开到 n+2 以便处理 diff[y+1]（y 可能等于 n）
    vector<long long> diff(n + 2, 0);

    long long prev = 0;
    for (int i = 1; i <= n; i++) {
        long long v = rd();
        diff[i] = v - prev;   // 用初始成绩构造差分数组
        prev = v;
    }

    for (int i = 1; i <= p; i++) {
        int x = (int)rd();
        int y = (int)rd();
        long long z = rd();
        diff[x] += z;         // 区间起点加 z
        diff[y + 1] -= z;     // 区间终点之后减 z
    }

    // 前缀和还原最终成绩，同时取最小值
    long long cur = 0, ans = 0;
    for (int i = 1; i <= n; i++) {
        cur += diff[i];
        if (i == 1 || cur < ans) ans = cur;
    }

    printf("%lld\n", ans);
    return 0;
}
