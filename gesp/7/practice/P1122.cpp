/**
 * 题目: P1122 最大子树和
 * 题号: P1122
 * 归属: GESP 7级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/7/practice/gesp-7-luogu-p1122/
 * 标准: C++11
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MAXN = 16005; // 花朵总数上限 n <= 16000，多开 5 个位置留足安全余量

long long w[MAXN];      // w[i] 表示第 i 朵花的美丽指数（范围 [-1e9, 1e9]，开 long long 防累加溢出）
long long dp[MAXN];     // dp[u] 表示以 u 为最高点（必须保留 u）的最大连通子树美丽指数和
vector<int> adj[MAXN];  // 邻接表存储无根树的双向枝条

// 后序 DFS：先递归算完所有儿子子树的最优值，再决定是否把儿子拼接到父节点 u 上
void dfs(int u, int fa) {
    dp[u] = w[u]; // 初始状态只保留当前花朵 u 自身

    // 枚举与花朵 u 直接相连的所有邻接花朵 v
    for (int i = 0; i < (int)adj[u].size(); i++) {
        int v = adj[u][i];
        if (v == fa) continue; // 跳过父节点，防止顺着无向边走回头路导致爆栈 RE

        // 必须先递归进入儿子 v，等整棵以 v 为根的子树计算完毕再回溯汇总
        dfs(v, u);

        // 若儿子子树能带来正收益，就保留这条枝条并累加；否则相当于剪掉枝条丢弃该子树
        if (dp[v] > 0) {
            dp[u] += dp[v];
        }
    }
}

int main() {
    int n;
    cin >> n; // 读入原始花卉的花朵总数 n

    // 读入 1 ~ n 号花朵各自的美丽指数
    for (int i = 1; i <= n; i++) {
        cin >> w[i];
    }

    // 读入 n - 1 条无向枝条并双向建边
    for (int i = 1; i <= n - 1; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b); // 无根树未知父子方向，必须双向存边
        adj[b].push_back(a);
    }

    // 任选 1 号花朵作为树根启动后序 DFS，根节点没有父亲故传 0
    dfs(1, 0);

    // 最终答案必须在所有节点 1 ~ n 的 dp[u] 中取最大值
    // 初值严格设为 dp[1]（严禁设为 0，否则全负数花卉会错输出非法空集 0）
    long long ans = dp[1];
    for (int u = 2; u <= n; u++) {
        ans = max(ans, dp[u]);
    }

    cout << ans << "\n";
    return 0;
}
