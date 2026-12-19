/**
 * 题目: B4577 公共二进制位
 * 题号: B4577
 * 归属: GESP 3级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/3/codereal/gesp-3-luogu-b4577-common-binary-bits/
 * 博客题解: https://www.coderli.com/gesp-3-luogu-b4577-common-binary-bits/
 * 标准: C++11
 */

/**
 * Problem: luogu-B4577
 * Standard: C++11 (CCF GESP 官方大纲规范)
 * Author: OneCoder
 */

#include <iostream>

using namespace std;

int main() {

    int n;
    if (!(cin >> n) || n <= 0) {
        return 0;
    }

    long long common_bits;
    cin >> common_bits;

    // 顺序与后续所有数做按位与
    for (int i = 1; i < n; ++i) {
        long long a;
        cin >> a;
        common_bits &= a;
    }

    // 统计公共位中 1 的数量
    int count = 0;
    while (common_bits > 0) {
        if (common_bits & 1) {
            count++;
        }
        common_bits >>= 1;
    }

    cout << count << "\n";

    return 0;
}
