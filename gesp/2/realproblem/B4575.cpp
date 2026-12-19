/**
 * 题目: B4575 直角三角形
 * 题号: B4575
 * 归属: GESP 2级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/2/codereal/gesp-2-luogu-b4575-right-triangle/
 * 博客题解: https://www.coderli.com/gesp-2-luogu-b4575-right-triangle/
 * 标准: C++11
 */

/**
 * Problem: luogu-B4575
 * Standard: C++11 (CCF GESP 官方大纲规范)
 * Author: OneCoder
 */

#include <iostream>
#include <cmath>

using namespace std;

int main() {
    // 快速输入输出

    double a, b, limit;
    if (!(cin >> a >> b >> limit)) {
        return 0;
    }

    // 特判前两项已超出上限的情况
    if (a > limit) {
        cout << 1 << "\n";
        return 0;
    }
    if (b > limit) {
        cout << 2 << "\n";
        return 0;
    }

    int step = 2;
    double prev2 = a; // 前两项中的较早一项 a_{i-2}
    double prev1 = b; // 前一项 a_{i-1}

    // 循环模拟生成后续项
    while (prev1 <= limit) {
        double next_val = sqrt(prev2 * prev2 + prev1 * prev1);
        step++;
        if (next_val > limit) {
            cout << step << "\n";
            return 0;
        }
        prev2 = prev1;
        prev1 = next_val;
    }

    cout << step << "\n";
    return 0;
}
