# 纳新赛 打印稿（A4 · 双面）

> **首页大字贴在最上面：看到防 AK 题就跳过，不心疼。**
> **提交前必看：样例 → 3 边界（最小/最大/全相同）→ 数据范围有没有爆 int？**

---

## 0. 骨架（C++11 / PTA 环境）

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
#include <string>
using namespace std;

using ll = long long;       // C++11 可用（比赛环境已确认）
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

---

## 1. 输入输出

```cpp
// ① T 组
int T; scanf("%d", &T); while (T--) { ... }

// ② 读到文件结尾
int n;
while (scanf("%d", &n) != EOF) { ... }
// 或
while (cin >> n) { ... }

// ③ 字符串（可能含空格）
char s[1005];
scanf(" %[^\n]", s);          // 跳过前导空白再读整行
// 或
string str; getline(cin, str);

// ④ 读一整行数字
// 用 gets / cin.getline 后自己拆，或直接按 token 读

// 快速输出
printf("%lld\n", (ll)ans);    // long long 用 %lld
```

**四种多组输入变体必须都会：** T 组 / EOF / 先 T 后不定长 / 组间空行。

---

## 2. sort + 自定义 cmp（你丢分的第一现场）

```cpp
struct Node { int id; int score; };

// 分数降序；分数相同则 id 升序
bool cmp(const Node &a, const Node &b) {
    if (a.score != b.score) return a.score > b.score;
    return a.id < b.id;
}

sort(a, a + n, cmp);          // 数组
sort(v.begin(), v.end(), cmp); // vector
```

**心法：cmp 返回 true 表示 a 排在 b 前面。** 想不清就代入两个具体数试。

---

## 3. vector / pair

```cpp
vector<int> v;
v.push_back(1);
int sz = (int)v.size();
v.resize(n + 1);
sort(v.begin(), v.end());

pair<int,int> p = make_pair(1, 2);
p.first; p.second;
sort(pv.begin(), pv.end());   // 默认按 first 再 second
```

---

## 4. next_permutation（初赛第二题的正解）

```cpp
int a[10];
for (int i = 0; i < n; i++) a[i] = i + 1;
do {
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i == n-1 ? '\n' : ' ');
} while (next_permutation(a, a + n));
// 前提：a 必须先升序排列
```

---

## 5. map / set

```cpp
map<string, int> cnt;
cnt["abc"]++;                        // 不存在则自动建 0 再 ++
if (cnt.count("abc")) { }            // 是否存在
map<string,int>::iterator it;
for (it = cnt.begin(); it != cnt.end(); ++it)
    printf("%s %d\n", it->first.c_str(), it->second);

set<int> s;
s.insert(3);
if (s.count(3)) { }
// set 自动升序去重；multiset 不去重
```

---

## 6. priority_queue / stack / queue

```cpp
// 大根堆（默认）
priority_queue<int> pq;
pq.push(3); pq.top(); pq.pop(); pq.size();

// 小根堆（C++11 直接用 greater，不用再取负）
priority_queue<int, vector<int>, greater<int>> small;
small.push(3); small.top();     // 取最小值

// 结构体堆（C++98 写法）
struct Node { int v; };
bool operator<(const Node &a, const Node &b) { return a.v > b.v; } // 小根堆
priority_queue<Node> pqn;

stack<int> st;  st.push(1); st.top(); st.pop();
queue<int> q;   q.push(1);  q.front(); q.pop();
```

---

## 6.5 BFS 网格最短路（去年 Mid 题「撤离」的模板）

```cpp
int n, m, sx, sy;
int dist[1005][1005];
const int dx[8] = {1, 2, 2, 1, -1, -2, -2, -1};   // 驮马 8 方向
const int dy[8] = {2, 1, -1, -2, -2, -1, 1, 2};
// 四方向改用：dx[4]={-1,1,0,0}, dy[4]={0,0,-1,1}

void bfs() {
    memset(dist, -1, sizeof dist);                // ① -1 = 未访问，兼当 visited
    queue<pair<int,int>> q;                       // ② 队列存坐标
    dist[sx][sy] = 0;
    q.push({sx, sy});
    while (!q.empty()) {
        auto cur = q.front(); q.pop();
        int x = cur.first, y = cur.second;
        for (int d = 0; d < 8; d++) {
            int nx = x + dx[d], ny = y + dy[d];
            if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue;  // 出界
            if (dist[nx][ny] != -1) continue;                      // 走过
            dist[nx][ny] = dist[x][y] + 1;                         // ③ 入队前就记步数
            q.push({nx, ny});
        }
    }
}
```

**四条铁律：`dist=-1` 兼当 visited；标记必须在入队前（不是出队后）；步数 = 父层 + 1；`auto [x,y]` 是 C++17，禁用。**

---

## 7. 数论小结论

```cpp
ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }
ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }   // 先除后乘防溢出

bool isPrime(ll n) {
    if (n < 2) return false;
    for (ll i = 2; i * i <= n; i++) if (n % i == 0) return false;
    return true;
}

// 线性筛（n ≤ 1e6）
int primes[MAXN], pc = 0; bool vis[MAXN];
void sieve(int n) {
    for (int i = 2; i <= n; i++) {
        if (!vis[i]) primes[pc++] = i;
        for (int j = 0; j < pc && (ll)i * primes[j] <= n; j++) {
            vis[i * primes[j]] = true;
            if (i % primes[j] == 0) break;
        }
    }
}

// 快速幂（模 m）
ll qpow(ll a, ll b, ll m) {
    ll r = 1 % m; a %= m;
    while (b) { if (b & 1) r = r * a % m; a = a * a % m; b >>= 1; }
    return r;
}
```

---

## 8. 必背结论包

1. **巴什博弈**：n 颗石子，每次取 1..m，取最后者胜 →
   **`n % (m+1) != 0` 先手胜，否则后手胜。**
2. **gcd / lcm**：`lcm = a / gcd(a,b) * b`
3. **素数判定**：试到 `i*i <= n` 即可
4. **快速幂**：二进制拆分
5. **斐波那契取模**：直接递推 + 取模即可（注意 `long long`）
6. **奇偶性**：两数之和为奇 ⇔ 一奇一偶
7. **涂格子博弈**（去年 7-8）：n 个白格，每次染黑 1..k 个连续白格。
   **`k == 1`：n 奇数先手胜，偶数后手胜；`k >= 2`：先手必胜**（取正中间 1 或 2 格，之后镜像对方）
8. **双出现构造**（去年 7-13）：1..n 各出现两次、任意三连成三角形 →
   n = 1 输出 `-1`；否则输出 **`1, 2, 2, 3, 3, …, n, n, 1`**

---

## 9. 二分

```cpp
// 在升序数组 a[0..n-1] 中找第一个 >= x 的位置
int lower(int a[], int n, int x) {
    int l = 0, r = n;          // 左闭右开
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (a[mid] < x) l = mid + 1; else r = mid;
    }
    return l;                   // 等于 n 表示不存在
}

// STL
int p = lower_bound(a, a + n, x) - a;   // 第一个 >= x
int q = upper_bound(a, a + n, x) - a;   // 第一个 > x
```

**二分答案模板（求最小可行值）：**
```cpp
int l = 0, r = INF;
while (l < r) {
    int mid = l + (r - l) / 2;
    if (check(mid)) r = mid; else l = mid + 1;
}
// 答案 = l
```

---

## 10. 前缀和 / 差分（你已会，注意细节）

```cpp
// 一维前缀和（1-index）
s[0] = 0;
for (int i = 1; i <= n; i++) s[i] = s[i-1] + a[i];
// 区间和 [l, r] = s[r] - s[l-1]

// 一维差分：区间 [l, r] 加 v
d[l] += v; d[r+1] -= v;
// 最后求前缀和还原

// 二维前缀和
s[i][j] = s[i-1][j] + s[i][j-1] - s[i-1][j-1] + a[i][j];
// 子矩阵 (x1,y1)-(x2,y2)
// = s[x2][y2] - s[x1-1][y2] - s[x2][y1-1] + s[x1-1][y1-1]

// 二维差分：子矩阵加 v
d[x1][y1] += v; d[x2+1][y1] -= v;
d[x1][y2+1] -= v; d[x2+1][y2+1] += v;
```

---

## 10.5 DP 五步填空（写代码前先填完这五行）

```
1. 状态：f[___] 表示 ______
2. 转移：f[___] = ______          （从哪些更小的状态来）
3. 边界：f[___] = ______          （哪些格子不用算）
4. 顺序：从 ___ 填到 ___
5. 答案：输出 f[___]
```

**① 状态定义是根**：它必须包含足够信息让转移可写。
反例：LIS 若定义成「前 i 个的 LIS 长度」就写不出转移（不知道结尾是谁）→ 必须定义成「以 a[i] 结尾」。

**④ 顺序由转移决定，不是自由选的**——先算被依赖的：

| 转移读的是 | 顺序 | 例子 |
|---|---|---|
| `dp[j-w]`（左边） | **倒序** | 01 背包 |
| `dp[j+1]`（右边） | **正序** | 数字三角形 |

**⑤ 一维压缩后下标含义会变**：二维 `dp[n][W]` → 一维 `dp[W]`，别写成 `dp[n]`。

**「至多」vs「恰好」只差一个词，边界全变：**
- 至多容量 j：`f[0][j] = 0`
- 恰好装满 j：`f[0][0] = 0`，`f[0][j>0] = -inf`

**记忆化版的边界 = 递归出口**（`if (边界) return ...`），递推版的边界 = 手动初始化那几格。

---

## 11. 01 背包（一维，**必须倒序**）

```cpp
int dp[MAXN];                 // dp[j] = 容量 j 时的最大价值
memset(dp, 0, sizeof(dp));
for (int i = 1; i <= n; i++)
    for (int j = W; j >= w[i]; j--)        // 倒序！正序就是完全背包
        dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
// 答案 dp[W]
```

**完全背包：把上面内层循环改成 `for (int j = w[i]; j <= W; j++)`，正序。**

---

## 12. LIS（O(n²) 版本够用）

```cpp
int dp[MAXN];
for (int i = 1; i <= n; i++) {
    dp[i] = 1;
    for (int j = 1; j < i; j++)
        if (a[j] < a[i]) dp[i] = max(dp[i], dp[j] + 1);
}
int ans = 0;
for (int i = 1; i <= n; i++) ans = max(ans, dp[i]);
```

---

## 13. 复杂度反射表

| 范围 | 只能写 |
|---|---|
| n ≤ 20 | O(2ⁿ) |
| n ≤ 100 | O(n³) |
| n ≤ 2000 | O(n²) |
| **n ≤ 2·10⁵** | **O(n log n)** |
| n ≤ 10⁶ | O(n) |
| 数值 ≤ 10¹⁸ | **long long** |

1 秒 ≈ 10^8 次操作。

---

## 14. 提交前 Checklist（每次交之前扫一遍）

- [ ] 样例过了吗？
- [ ] 最小值、最大值、全相同 → 三个边界试了吗？
- [ ] 会不会爆 int？（和 / 乘积 / 计数）
- [ ] 多组数据，数组清空了吗？
- [ ] 输出格式对了吗？（空格 / 换行 / 大小写 / 拼写）
- [ ] 题目要的是"最少"还是"最多"？循环边界 `<` 还是 `<=`？
