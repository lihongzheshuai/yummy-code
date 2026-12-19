/**
 * 题目: P3397 地毯
 * 题号: P3397
 * 归属: GESP 6级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/6/practice/gesp-6-luogu-p3397/
 * 博客题解: https://www.coderli.com/gesp-6-luogu-p3397/
 * 标准: C++11
 */

/**
 * Problem: luogu-P3397 地毯
 * Algorithm: 二维差分矩阵（O(1) 容斥四角标记 + 一遍二维前缀和原地还原）
 * Standard: C++11 (CCF GESP 六级 / CSP-J 官方规范)
 * Blog: https://www.coderli.com/gesp-6-luogu-p3397/
 * Author: OneCoder
 */

#include <iostream>

using namespace std;

// 网格最大规模为 n <= 1000；使用 1-based 下标时，贴边地毯 (x2 == n 或 y2 == n) 会写入 d[n + 1][n + 1]
// 因此数组每维至少要开到 N + 2（1002），考场习惯统一多留 5 格，避免写啰嗦的边界特判
const int MAXN = 1005;

// 全局二维差分矩阵 d：声明在全局静态区（BSS 段），自动全部初始化为 0
// 每个格子最多被 m <= 1000 张地毯覆盖，int 完全够用，静态内存仅占约 4.04 MB（远低于 128 MB 限制）
int d[MAXN][MAXN];

// 复用今日核心考点模板：给子矩阵 (x1, y1) ~ (x2, y2) 内的所有格子统一加上 v（时间复杂度 O(1)）
void addRect(int x1, int y1, int x2, int y2, int v) {
    d[x1][y1] += v;         // 第 1 角（左上角 +v）：向右下整片区域施加 +v 影响
    d[x2 + 1][y1] -= v;     // 第 2 角（下外边界 -v）：从第 x2 + 1 行起抵消下方多余的 +v
    d[x1][y2 + 1] -= v;     // 第 3 角（右外边界 -v）：从第 y2 + 1 列起抵消右方多余的 +v
    d[x2 + 1][y2 + 1] += v; // 第 4 角（右下重叠区 +v）：被下外和右外各减了一次，按容斥原理补回 +v
}

int main() {
    // n 表示正方形网格的边长（n x n），m 表示地毯总张数
    int n, m;
    cin >> n >> m;

    // 第 1 步：依次读入 m 张地毯，每张地毯仅需 O(1) 时间修改差分矩阵的 4 个角
    for (int k = 1; k <= m; k++) {
        // (x1, y1) 为当前地毯左上角坐标，(x2, y2) 为当前地毯右下角坐标
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        addRect(x1, y1, x2, y2, 1); // 铺上一张地毯，对应矩形内所有格子的覆盖次数 +1
    }

    // 第 2 步：对 1..n 行、1..n 列做一遍二维前缀和，原地还原出每个格子的真实覆盖次数
    // 注意循环严格停在 n，绝不把第 n + 1 行/列的缓冲抵消哨兵算进输出里
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            // 二维前缀和容斥递推：上方前缀和 + 左方前缀和 - 左上角重叠区 + 当前差分值
            d[i][j] += d[i - 1][j] + d[i][j - 1] - d[i - 1][j - 1];

            // 同行相邻两个数字之间用单个空格隔开，行末不留多余空格
            if (j > 1) {
                cout << " ";
            }
            cout << d[i][j];
        }
        // 输出完一行后使用 '\n' 换行（避免用 endl 触发 1000 次强制刷新缓冲区拖慢输出）
        cout << '\n';
    }

    return 0;
}
