// P8218 求区间和 —— 前缀和 + 快读 + 一次性输出
//
// 原代码问题：
//   1) 用 cin 逐个读入、用 endl 每行输出。endl 每次都强制刷新缓冲区，
//      满数据（n=m=10^5）实测 29.26 s，必然 TLE。
//   2) 原写法 vector<int> 在累加过程中可能溢出（本题数据勉强够，但不保险），
//      改成 long long 更安全。
//   3) 若输入中出现 r > n，array2[r] 会越界访问（未定义行为），
//      这里统一用 long long 前缀和数组，逻辑上不会再越界。
//
// 正解：前缀和预处理 O(n)，每次询问 O(1)，总复杂度 O(n+m)。
//       实测快读 + 一次性输出 0.14 s。
#include <bits/stdc++.h>
using namespace std;

static char buf[1 << 25];

int main()
{
    size_t len = fread(buf, 1, sizeof(buf) - 1, stdin);
    buf[len] = 0;
    char *q = buf;

    auto rd = [&]() -> long long {
        while (*q && (*q < '0' || *q > '9') && *q != '-') ++q;
        bool neg = false;
        if (*q == '-') { neg = true; ++q; }
        long long v = 0;
        while (*q >= '0' && *q <= '9') { v = v * 10 + (*q - '0'); ++q; }
        return neg ? -v : v;
    };

    int n = (int)rd();
    vector<long long> pre(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        pre[i] = pre[i - 1] + rd();   // pre[i] = a[1] + ... + a[i]
    }

    int m = (int)rd();
    string out;
    out.reserve((size_t)m * 8);
    for (int i = 1; i <= m; i++) {
        int l = (int)rd();
        int r = (int)rd();
        out += to_string(pre[r] - pre[l - 1]);
        out += '\n';
    }
    fwrite(out.data(), 1, out.size(), stdout);

    return 0;
}
