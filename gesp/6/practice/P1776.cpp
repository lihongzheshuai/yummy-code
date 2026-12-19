/**
 * 题目: P1776 宝物筛选
 * 题号: P1776
 * 归属: GESP 6级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/6/practice/gesp-6-luogu-p1776/
 * 博客题解: https://www.coderli.com/gesp-6-luogu-p1776/
 * 标准: C++11
 */

/**
 * Problem: luogu-P1776 宝物筛选
 * Algorithm: 多重背包（完全背包退化剪枝 + 二进制拆分转 0-1 背包）
 * Standard: C++11 (CCF GESP 六级 / CSP-J/S 官方规范)
 * Blog: https://www.coderli.com/gesp-6-luogu-p1776/
 * Author: OneCoder
 */

#include <iostream>
#include <algorithm>

using namespace std;

// 采集车最大载重上限为 W <= 40000，多开 5 格防下标边界越界
const int MAXW = 40005;

// 全局一维 DP 数组（声明在全局静态区，自动初始化为 0）
// dp[j] 表示采集车载重不超过 j 时，能够装下的宝物最大总价值
long long dp[MAXW];

int main() {
    // n 表示宝物种数，W 表示采集车最大载重
    int n, W;
    cin >> n >> W;

    // 逐种读入宝物，直接边拆分边更新 dp[]，无需额外数组存大包
    for (int i = 1; i <= n; i++) {
        // 特别注意本题输入顺序：先价值 v，再重量 w，最后数量 m！
        long long v;
        int w, m;
        cin >> v >> w >> m;

        // 剪枝特判：如果把该种宝物的全部 m 件装上车已不小于总载重 W，
        // 说明载重上限先于库存上限起作用，等价于无限件，直接按完全背包【正序】O(W) 一次跑完
        if (1LL * m * w >= W) {
            for (int j = w; j <= W; j++) {
                dp[j] = max(dp[j], dp[j - w] + v);
            }
            continue;
        }

        // 1. 按 2 的幂次（1, 2, 4, ...）把库存 m 拆分成若干“虚拟 0-1 大包”
        for (int k = 1; k <= m; k *= 2) {
            int nw = k * w;             // 当前大包总重量（由于前面已特判 m * w < W，必有 nw < W）
            long long nv = 1LL * k * v; // 当前大包总价值（用 1LL 防大数乘法溢出）

            // 每个大包只能选 0 次或 1 次：严格按 0-1 背包【倒序】遍历载重！
            for (int j = W; j >= nw; j--) {
                dp[j] = max(dp[j], dp[j - nw] + nv);
            }

            // 从剩余库存中扣掉刚打包走的 k 件
            m -= k;
        }

        // 2. 补齐最后一个“余数包”：若拆完 2 的幂后仍有剩余 m > 0，整体捆成最后 1 包
        if (m > 0) {
            int nw = m * w;             // 余数包总重量
            long long nv = 1LL * m * v; // 余数包总价值

            // 同样是只能选 0 次或 1 次的大包，载重必须【倒序】遍历
            for (int j = W; j >= nw; j--) {
                dp[j] = max(dp[j], dp[j - nw] + nv);
            }
        }
    }

    // 输出载重不超过 W 时能获得的最大宝物总价值
    cout << dp[W] << '\n';
    return 0;
}
