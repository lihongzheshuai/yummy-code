/**
 * 题目: P2670 扫雷游戏
 * 题号: P2670
 * 归属: NOIP 2015 真题
 * Wiki题解: https://wiki.coderli.com/noirelated/noip/2015/noip-2015-luogu-p2670/
 * 标准: C++11
 */

/**
 * Problem: luogu-P2670 [NOIP 2015 普及组] 扫雷游戏
 * Algorithm: 二维网格 8 方向数组 dx/dy + && 短路防越界模拟
 * Standard: C++11 (CCF GESP 四级 / CSP-J / NOIP 官方规范)
 * Wiki: https://wiki.coderli.com/noirelated/noip/2015/noip-2015-luogu-p2670/
 * Author: OneCoder
 */

#include <iostream>

using namespace std;

// 题目给出 n, m <= 100，全局二维字符数组开到 105 留足安全余量，且位于全局区避免爆栈
char grid[105][105];

// 8 个相邻方向的行列偏移量：左上、正上、右上、正左、正右、左下、正下、右下
// 记住约定：dx 对应行号变化（上下），dy 对应列号变化（左右）
const int dx[8] = {-1, -1, -1,  0, 0,  1, 1, 1};
const int dy[8] = {-1,  0,  1, -1, 1, -1, 0, 1};

int main() {
    int n, m; // 雷区的行数 n 与列数 m
    cin >> n >> m;

    // 1. 逐格读入雷区字符（cin >> char 会自动跳过行末换行符和空白字符）
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    // 2. 逐格扫描整个雷区，原地计算并直接输出结果
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == '*') {
                // 当前格子本身就是地雷，按题目要求原样输出 '*'
                cout << '*';
            } else {
                // 当前格子是 '?'，用方向数组遍历周围 8 个相邻位置统计地雷数
                int mineCnt = 0;
                for (int d = 0; d < 8; d++) {
                    int nx = i + dx[d]; // 第 d 个方向的相邻行号
                    int ny = j + dy[d]; // 第 d 个方向的相邻列号
                    // 防越界铁律：利用 && 短路求值，必须先确认坐标在 [0, n) x [0, m) 内再访问 grid[nx][ny]
                    if (nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] == '*') {
                        mineCnt++;
                    }
                }
                // 直接输出周围地雷个数（范围 0~8，与字符之间无空格分隔）
                cout << mineCnt;
            }
        }
        // 每输出完一行，补一个换行符
        cout << '\n';
    }

    return 0;
}
