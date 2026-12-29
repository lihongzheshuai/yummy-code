/**
 * 题目: P2014 选课
 * 题号: P2014
 * 归属: GESP 8级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/8/practice/gesp-8-luogu-p2014/
 * 标准: C++11
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MAXN = 305; // 题目规定 1 <= N, M <= 300，多留 5 格安全余量

int n, m, limitCap;    // n 门课程，选 m 门；含必选虚拟超级根 0 后，总名额 limitCap = min(n, m) + 1
int score[MAXN];       // score[i] 表示第 i 门课的学分（虚拟超级根 score[0] = 0）
int sz[MAXN];          // sz[u] 动态记录“当前已合并进 u 的子树节点总数”
int dp[MAXN][MAXN];    // dp[u][j] 表示在 u 的子树内“必选 u 本身”且共选 j 个节点的最大总学分
vector<int> son[MAXN]; // 有向邻接表：存储 先修课 -> 后续课程 的依赖关系

// 后序 DFS + 树上分组背包合并（结合 sz[u] 上下界优化，时间复杂度严格为 O(NM)）
void dfs(int u) {
    // 1. 初始化：还没合并任何儿子时，子树只有节点 u 自己，占 1 个名额，得分为 score[u]
    sz[u] = 1;
    dp[u][1] = score[u];

    // 2. 枚举当前节点 u 的每一个直接后续课程（儿子）v
    for (int i = 0; i < (int)son[u].size(); i++) {
        int v = son[u][i];

        // 必须先后序递归，把儿子 v 的整棵子树状态 dp[v][1..sz[v]] 彻底算完
        dfs(v);

        // 计算把儿子 v 合并进 u 后，当前子树最多能凑出的有效节点数（不超过总名额上限 limitCap）
        int up = min(limitCap, sz[u] + sz[v]);

        // 3. 外层总名额 j 必须严格从大到小倒序遍历！
        // 保证读取的 dp[u][j - k] 是合并当前儿子 v 之前的纯净旧值，绝不重复选入同一个儿子子树
        for (int j = up; j >= 2; j--) {
            // 4. 精确紧缩内层分配给儿子 v 的名额 k 的上下界：
            //    下界：留给 u 原有部分的名额 j - k 不能超过旧 sz[u]，即 k >= j - sz[u]，且至少分 1 个
            //    上界：分给儿子 v 的名额不能超过儿子节点总数 sz[v]，且必须给父节点 u 留至少 1 个（k <= j - 1）
            int kStart = max(1, j - sz[u]);
            int kEnd = min(sz[v], j - 1);
            for (int k = kStart; k <= kEnd; k++) {
                dp[u][j] = max(dp[u][j], dp[u][j - k] + dp[v][k]);
            }
        }

        // 5. 必须等整轮 j/k 合并循环彻底结束后，再把儿子子树规模 sz[v] 累加进 sz[u]
        sz[u] += sz[v];
    }
}

int main() {
    // 读入课程总数 n 与最多可选课程数 m
    cin >> n >> m;

    // 虚拟超级根 0 本身必定占用 1 个名额（贡献 0 学分），因此树上总名额上限为 min(n, m) + 1
    limitCap = min(n, m) + 1;
    score[0] = 0;

    // 读入每门课的直接先修课 fa 与学分 score[i]
    for (int i = 1; i <= n; i++) {
        int fa;
        cin >> fa >> score[i];
        // 若 fa == 0（无先修课），天然连边 0 -> i，把多棵树组成的森林统一挂到虚拟根 0 下
        son[fa].push_back(i);
    }

    // 从虚拟超级根 0 启动唯一一次后序 DFS
    dfs(0);

    // 题目保证每门课学分 s_i >= 1，选满 limitCap 个节点（含虚拟根 0 和 min(n, m) 门真课）必定最优
    cout << dp[0][limitCap] << "\n";
    return 0;
}
