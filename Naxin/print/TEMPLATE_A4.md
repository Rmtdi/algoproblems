# ACM 纳新赛备考速查（C++11 / PTA）

> 考场原则：遇到明显卡住或超出能力范围的防 AK 题先跳过，优先拿稳会做的分。提交前过一遍文末的检查清单。

---

## 1. 基础模板与输入输出

```cpp
#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <string>
using namespace std;

using ll = long long;
const int MAXN = 1000005;

int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        // ...
    }
    return 0;
}
```

### 常见输入写法

```cpp
// 1. 指定组数 T
int T;
scanf("%d", &T);
while (T--) { }

// 2. 读到文件末尾 (EOF)
int n;
while (scanf("%d", &n) != EOF) { }
// 或使用 cin：while (cin >> n) { }

// 3. 读取包含空格的整行字符串
char s[1005];
scanf(" %[^\n]", s);            // 前面的空格用于跳过残留的空白符和换行符

string str;
getline(cin >> ws, str);        // cin >> ws 可以吃掉前导空白和换行，再读整行

// 4. 读入未知长度的一整行整数（如每行数字个数不固定）
string line;
getline(cin >> ws, line);
stringstream ss(line);          // 需 #include <sstream>
int x;
while (ss >> x) { /* 处理 x */ }
```

**注意：**
- 输出 `long long` 务必使用 `printf("%lld\n", ans);`，不要用 `%d`。
- 如果开启了 `ios::sync_with_stdio(false); cin.tie(0);`，不要再混用 `scanf` / `printf`。
- 多组测试数据注意处理组间空行以及每次循环清空全局数组。

---

## 2. 排序与自定义比较 (`sort`)

```cpp
struct Node {
    int id;
    int score;
};

// 按分数降序；分数相同时按 id 升序
bool cmp(const Node &a, const Node &b) {
    if (a.score != b.score) return a.score > b.score;
    return a.id < b.id;
}

sort(a, a + n, cmp);            // 对普通数组排序（下标 0 ~ n-1）
sort(v.begin(), v.end(), cmp);  // 对 vector 排序
```

**说明：** `cmp(a, b)` 返回 `true` 表示 `a` 应该排在 `b` 前面。相等时必须返回 `false`（严格弱序），不能写 `<=` 或 `>=`，否则可能越界崩溃。

---

## 3. 常用 STL 容器

### `vector` 与 `pair`

```cpp
vector<int> v;
v.push_back(1);
int sz = (int)v.size();         // size() 返回无符号类型，做减法前先强转 int
v.resize(n + 1);                // 调整大小（多组数据时注意残留旧值）
sort(v.begin(), v.end());

pair<int, int> p = make_pair(1, 2);
// p.first 与 p.second 访问成员
// vector<pair<int, int>> 默认按 first 升序，相等再按 second 升序
```

### `next_permutation`（全排列枚举）

```cpp
int a[10];
for (int i = 0; i < n; i++) a[i] = i + 1;
do {
    for (int i = 0; i < n; i++) {
        printf("%d%c", a[i], i == n - 1 ? '\n' : ' ');
    }
} while (next_permutation(a, a + n));
```

使用前数组必须处于**升序**状态，否则无法枚举出全部排列。

### `map` 与 `set`

```cpp
map<string, int> cnt;
cnt["abc"]++;                   // 键不存在时会自动初始化为 0 再自增
if (cnt.count("abc")) { }       // 仅查询存在性推荐用 count，避免多余插入

for (auto it = cnt.begin(); it != cnt.end(); ++it) {
    printf("%s %d\n", it->first.c_str(), it->second);
}

set<int> s;                     // 自动升序并去重
s.insert(3);
if (s.count(3)) { }
// 需要保留重复元素时用 multiset；注意 multiset::erase(val) 会删掉所有等于 val 的元素，只删一个要用 s.erase(s.find(val))
```

### `stack`、`queue` 与 `priority_queue`

```cpp
stack<int> st; st.push(1); st.top(); st.pop();
queue<int> q;  q.push(1);  q.front(); q.pop();

// 默认是大根堆（堆顶为最大值）
priority_queue<int> max_pq;

// 小根堆（堆顶为最小值）
priority_queue<int, vector<int>, greater<int>> min_pq;

// 自定义结构体堆（priority_queue 默认按 < 找最大值，因此 > 表示小根堆）
struct Node {
    int v;
    bool operator<(const Node &other) const {
        return v > other.v;
    }
};
priority_queue<Node> pq;
```

---

## 4. 网格 BFS 最短路

```cpp
int n, m, sx, sy;
int dist[1005][1005];

// 马走日 8 方向；如果是上下左右 4 方向，改用 dx[4]={-1,1,0,0}, dy[4]={0,0,-1,1}
const int dx[8] = {1, 2, 2, 1, -1, -2, -2, -1};
const int dy[8] = {2, 1, -1, -2, -2, -1, 1, 2};

void bfs() {
    memset(dist, -1, sizeof(dist));     // -1 表示未访问，省去单独的 vis 数组
    queue<pair<int, int>> q;

    dist[sx][sy] = 0;
    q.push({sx, sy});

    while (!q.empty()) {
        pair<int, int> cur = q.front();
        q.pop();
        int x = cur.first, y = cur.second;

        for (int d = 0; d < 8; d++) {
            int nx = x + dx[d], ny = y + dy[d];
            if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue;
            if (dist[nx][ny] != -1) continue;

            dist[nx][ny] = dist[x][y] + 1;  // 必须在入队前更新距离，防止重复入队
            q.push({nx, ny});
        }
    }
}
```

**注意：** C++11 不支持结构化绑定 `auto [x, y] = q.front();`，请使用 `.first` 和 `.second`。

---

## 5. 基础数论模板

```cpp
// 最大公约数与最小公倍数（C++11 没有 std::gcd，需手写）
ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }
ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }   // 先除后乘防止乘法溢出

// 单个数素数判定 O(sqrt(n))
bool isPrime(ll n) {
    if (n < 2) return false;
    for (ll i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

// 欧拉筛 / 线性筛（n <= 1e6）
int primes[MAXN], pc = 0;
bool vis[MAXN];
void sieve(int n) {
    for (int i = 2; i <= n; i++) {
        if (!vis[i]) primes[pc++] = i;
        for (int j = 0; j < pc && (ll)i * primes[j] <= n; j++) {
            vis[i * primes[j]] = true;
            if (i % primes[j] == 0) break;
        }
    }
}

// 快速幂：求 (a^b) % m
ll qpow(ll a, ll b, ll m) {
    ll res = 1 % m;
    a %= m;
    while (b) {
        if (b & 1) res = res * a % m;
        a = a * a % m;
        b >>= 1;
    }
    return res;
}
```

---

## 6. 常见结论与套路整理

1. **巴什博弈**：一共 $n$ 颗石子，每次最多取 $1 \dots m$ 颗，取走最后一颗者胜。
   - 当 $n \bmod (m + 1) \neq 0$ 时先手必胜，否则后手必胜。
2. **对称涂色博弈**（往年真题）：$n$ 个白格排成一排，每次可连续染黑 $1 \dots k$ 个白格，不能操作者负。
   - $k = 1$：每次只能染 1 格，$n$ 为奇数先手胜，偶数后手胜。
   - $k \ge 2$：先手必胜。先手染掉正中间的 1 格（$n$ 奇）或 2 格（$n$ 偶），把剩余白格分成对称的两段，之后模仿对手在另一侧做对称操作即可。
3. **三角形构造**（往年真题）：用 $1 \dots n$ 各两个数构造排列，使任意相邻三个数能组成三角形。
   - $n = 1$ 无解，输出 `-1`。
   - $n \ge 2$ 可直接构造：`1, 2, 2, 3, 3, ..., n, n, 1`。相邻三项除末尾 `n, n, 1` 外均形如 `(x, x, x+1)` 或 `(x, x+1, x+1)`，均满足三角形三边关系。
4. **斐波那契取模**：直接递推并在每一步取模，注意用 `long long` 防止加法溢出或中间结果超限。
5. **奇偶性判断**：两数之和为奇数 $\iff$ 两数一奇一偶。

---

## 7. 二分查找与二分答案

```cpp
// 在升序数组 a[0..n-1] 中找第一个 >= x 的下标（若不存在返回 n）
int lower_pos(int a[], int n, int x) {
    int l = 0, r = n;
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (a[mid] < x) l = mid + 1;
        else r = mid;
    }
    return l;
}

// 也可以直接用 STL：
int p = lower_bound(a, a + n, x) - a;   // 第一个 >= x 的位置
int q = upper_bound(a, a + n, x) - a;   // 第一个 > x 的位置
```

### 二分答案模板

```cpp
// 1. 求满足条件的最小可行值（左边界）
int l = min_ans, r = max_ans;
while (l < r) {
    int mid = l + (r - l) / 2;
    if (check(mid)) r = mid;
    else l = mid + 1;
}
// 最终答案在 l

// 2. 求满足条件的最大可行值（右边界）
int l = min_ans, r = max_ans;
while (l < r) {
    int mid = l + (r - l + 1) / 2;      // 注意 +1 上取整，防止 l = mid 时死循环
    if (check(mid)) l = mid;
    else r = mid - 1;
}
// 最终答案在 l
```

---

## 8. 前缀和与差分（统一使用 1-based 下标）

```cpp
// 一维前缀和
s[0] = 0;
for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
// 区间 [l, r] 的和 = s[r] - s[l - 1]

// 一维差分：给区间 [l, r] 全部加上 v
d[l] += v;
d[r + 1] -= v;
// 所有修改结束后，对 d 求一次前缀和即得最终数组

// 二维前缀和
s[i][j] = s[i - 1][j] + s[i][j - 1] - s[i - 1][j - 1] + a[i][j];
// 子矩阵 (x1, y1) 到 (x2, y2) 的和：
// s[x2][y2] - s[x1 - 1][y2] - s[x2][y1 - 1] + s[x1 - 1][y1 - 1]

// 二维差分：给子矩阵 (x1, y1) 到 (x2, y2) 全部加上 v
d[x1][y1] += v;
d[x2 + 1][y1] -= v;
d[x1][y2 + 1] -= v;
d[x2 + 1][y2 + 1] += v;
```

---

## 9. 动态规划（DP）基础

写 DP 前先把下面 5 件事想清楚，再动笔写循环：
1. **状态定义**：`f[...]` 代表什么含义？必须包含足够的信息让后续转移能够写出来（例如 LIS 必须定义成“以 `a[i]` 结尾的最长长度”，只定义成“前 `i` 个的最长长度”无法转移）。
2. **状态转移**：`f[i]` 从哪些已算出的小状态转移过来？
3. **初始边界**：哪些基础状态直接赋值？递推版在循环前初始化；记忆化搜索版在递归出口写 `return f[...] = ...`（注意把边界值也写回缓存数组）。
4. **枚举顺序**：被依赖的状态必须先算完。
   - 一维滚动数组依赖**上一层**的较小下标（如 `dp[j - w]`）：为防止提前覆盖旧值，要**倒序**遍历（01 背包）。
   - 允许重复选、依赖**本层**较小下标（完全背包）：**正序**遍历。
   - 依赖右侧/较大下标（如 `dp[j + 1]`）：**正序**遍历（数字三角形滚动数组）。
5. **最终答案**：答案是 `f[n]`、`f[W]`，还是需要取一遍 `max(f[1..n])`？

**“至多装 j”与“恰好装满 j”的初始化区别：**
- 至多容量 `j`：全部初始化为 `0`。
- 恰好装满 `j`：`f[0] = 0`，其余 `f[1..W]` 初始化为 `-INF`（求最小值时则初始化为 `+INF`）。

### 01 背包与完全背包

```cpp
// 01 背包：每种物品只能选 1 次，容量必须倒序遍历
int dp[MAXN];
memset(dp, 0, sizeof(dp));
for (int i = 1; i <= n; i++) {
    for (int j = W; j >= w[i]; j--) {
        dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
    }
}

// 完全背包：每种物品可以无限选，内层改为正序即可
// for (int j = w[i]; j <= W; j++)
```

### 最长上升子序列（LIS，$O(n^2)$）

```cpp
int dp[MAXN], ans = 0;
for (int i = 1; i <= n; i++) {
    dp[i] = 1;
    for (int j = 1; j < i; j++) {
        if (a[j] < a[i]) dp[i] = max(dp[i], dp[j] + 1);
    }
    ans = max(ans, dp[i]);
}
```

---

## 10. 复杂度与数据类型参考

1 秒内程序大致能执行约 $10^7 \sim 10^8$ 次简单操作：

| 数据规模 $n$ | 可接受的时间复杂度 |
|---|---|
| $n \le 20$ | $O(2^n)$ 或 $O(n!)$（$n \le 10$） |
| $n \le 100$ | $O(n^3)$ |
| $n \le 2000$ | $O(n^2)$ |
| $n \le 2 \times 10^5$ | $O(n \log n)$ |
| $n \le 10^6$ | $O(n)$ |

> 当结果、累加和、乘积或计数可能超过 $2 \times 10^9$（`int` 上限约 $2.14 \times 10^9$）时，全部改用 `long long`。

---

## 11. 提交前检查清单

- [ ] 样例是否全部通过？
- [ ] 是否测过极值数据（$n = 1$ / 容量为 0 / 全部相等 / 最大范围）？
- [ ] 求和、乘积、计数是否可能爆 `int`？两个 `int` 相乘后再赋值给 `ll` 也会先在 `int` 内溢出，必须提前强转或直接开 `ll`。
- [ ] 多组数据时，全局数组和累加变量是否在每组开头清空？
- [ ] 输出格式（空格、换行、大小写、小数位数、左对齐/右对齐）是否严格符合题意？
- [ ] 题目求“最多”还是“最少”？循环条件 `<` 与 `<=` 有没有写错？
