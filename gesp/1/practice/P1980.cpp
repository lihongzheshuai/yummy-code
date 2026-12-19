/**
 * 题目: 洛谷 P1980 拓展练习
 * 题号: P1980
 * 归属: GESP 1级 练习
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x; // 读入上限 n 与待统计数字 x（0~9）
    int ans = 0;
    // 枚举 1 到 n 的每一个整数，逐位拆解统计数字 x 的出现次数
    for (int i = 1; i <= n; i++) {
        int cur = i;
        while (cur > 0) {
            if (cur % 10 == x) {
                ans++; // 当前个位等于目标数字 x，计数加 1
            }
            cur /= 10; // 去掉当前个位，继续检查更高位
        }
    }
    cout << ans << "\n";
    return 0;
}
