/**
 * 题目: P1598 垂直柱状图
 * 题号: P1598
 * 归属: GESP 3级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/3/practice/gesp-3-luogu-p1598/
 * 标准: C++11
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    // 26 个字母桶全部显式清零：cnt[0]~cnt[25] 分别统计大写字母 'A'~'Z' 的出现次数
    int cnt[26] = {0};

    // 题目保证输入共有 4 行文本，每行可能含空格与标点，必须用 getline 整行读入
    for (int r = 0; r < 4; r++) {
        string line;
        getline(cin, line);

        // 逐字符扫描当前行，只统计大写英文字母 'A'~'Z'
        for (int i = 0; i < (int)line.size(); i++) {
            char c = line[i];
            // 安全过滤闸门：拦截空格、标点、数字及回车符 '\r'，防止 c - 'A' 越界
            if (c >= 'A' && c <= 'Z') {
                cnt[c - 'A']++; // O(1) 映射到 0~25 号桶并计数加 1
            }
        }
    }

    // 第 1 步：扫一遍 26 个桶，求出最高柱子的高度 max_h（即星号区总行数）
    int max_h = 0;
    for (int j = 0; j < 26; j++) {
        if (cnt[j] > max_h) {
            max_h = cnt[j];
        }
    }

    // 第 2 步：楼层坐标从最高层 max_h 自顶向下逐层递减到第 1 层
    for (int row = max_h; row >= 1; row--) {
        // 先从右往左定位本层最右侧 '*' 所在的列下标 lastCol，用于彻底截断行末多余空格
        int lastCol = -1;
        for (int j = 25; j >= 0; j--) {
            if (cnt[j] >= row) {
                lastCol = j;
                break;
            }
        }

        // 只输出第 0 列到第 lastCol 列，相邻两列之间用单个空格分隔
        for (int j = 0; j <= lastCol; j++) {
            if (j > 0) {
                cout << ' '; // 列间分隔空格：第 0 列前不打，lastCol 之后不打
            }
            // 核心高度判定：当前字母频次是否达到第 row 层
            if (cnt[j] >= row) {
                cout << '*';
            } else {
                cout << ' ';
            }
        }
        cout << '\n'; // 本层最后一个输出字符必然是 '*'，严格零尾随空格
    }

    // 第 3 步：输出最底部横坐标轴 A B C ... Z（相邻字母单空格分隔，Z 后无空格）
    for (int j = 0; j < 26; j++) {
        if (j > 0) {
            cout << ' ';
        }
        cout << char('A' + j);
    }
    cout << '\n';

    return 0;
}
