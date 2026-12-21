/**
 * 题目: P1063 能量项链
 * 题号: P1063
 * 归属: NOIP 2006 真题
 * Wiki题解: https://wiki.coderli.com/noirelated/noip/2006/noip-2006-luogu-p1063/
 * 标准: C++11
 */

/**
 * Problem: luogu-P1063 [NOIP2006 提高组] 能量项链
 * Algorithm: 破环成链 (2N + 1) + 区间动态规划最大值合并
 * Standard: C++11 (CCF GESP 七级 / CSP-S / NOIP 官方规范)
 * Wiki: https://wiki.coderli.com/noirelated/noip/2006/noip-2006-luogu-p1063/
 * Author: OneCoder
 */

#include <iostream>
#include <algorithm>

using namespace std;

// 题目给定 N <= 100，破环成链需要 2N + 1 个标记点，数组开到 210 留足安全边界
const int MAXN = 210;

// a[i] 表示第 i 颗能量珠的头标记，其尾标记恰好为 a[i + 1]
long long a[MAXN];
// dp[l][r] 表示把第 l 颗到第 r 颗连续能量珠聚合成 1 颗珠子能释放的最大总能量
long long dp[MAXN][MAXN];

int main() {
    int n; // 项链上的能量珠颗数
    cin >> n;

    // 1. 读入每颗珠子的头标记，并复制一份拼接到 [n+1 .. 2n] 完成“破环成链”
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        a[i + n] = a[i];
    }
    // 补全第 2n 颗珠子的尾标记（环上紧接第 1 颗珠子的头标记），确保所有 a[r + 1] 合法
    a[2 * n + 1] = a[1];

    // 全局数组 dp 默认全为 0：单颗珠子区间 [l, l] 无需聚合，释放能量天然为 0
    // 2. 区间 DP 标准三层循环：外层按区间内珠子颗数 len 从 2 到 n 递增
    for (int len = 2; len <= n; len++) {
        // 中层枚举区间左端点 l，保证右端点 r = l + len - 1 不超过 2n
        for (int l = 1; l + len - 1 <= 2 * n; l++) {
            int r = l + len - 1;
            // 内层枚举最后一次聚合的分割断点 k（将 [l, r] 分为左段 [l, k] 与右段 [k+1, r]）
            for (int k = l; k < r; k++) {
                // 左段合成大珠子为 (a[l], a[k+1])，右段合成大珠子为 (a[k+1], a[r+1])
                long long energy = a[l] * a[k + 1] * a[r + 1];
                dp[l][r] = max(dp[l][r], dp[l][k] + dp[k + 1][r] + energy);
            }
        }
    }

    // 3. 扫描全部 n 个长度为 n 的环形窗口 [l, l + n - 1]，取释放总能量的最大值
    long long ans = 0;
    for (int l = 1; l <= n; l++) {
        ans = max(ans, dp[l][l + n - 1]);
    }

    // 输出最优聚合顺序释放的最大总能量
    cout << ans << '\n';
    return 0;
}
