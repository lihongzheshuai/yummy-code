/**
 * 题目: P1980 计数问题
 * 题号: P1980
 * 归属: NOIP 2013 真题
 * Wiki题解: https://wiki.coderli.com/noirelated/noip/2013/noip-2013-luogu-p1980/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int n, x; // n 为统计区间 [1, n] 的右端点（1 <= n <= 10^6），x 为目标数字（0 <= x <= 9）
    cin >> n >> x;

    int ans = 0; // 统计数字 x 在 1 ~ n 中出现的总次数（最大值约 60 万，int 绰绰有余）

    // 外层循环：依次枚举闭区间 [1, n] 里的每一个正整数 i
    for (int i = 1; i <= n; i++) {
        int t = i; // 关键：复制临时副本 t 来拆位，绝不能直接对 i 做 i /= 10（否则死循环！）

        // 内层循环：反复“% 10 取末位 -> / 10 删末位”，从右向左检查 t 的每一位
        while (t > 0) {
            if (t % 10 == x) {
                ans++; // 只要当前末位等于目标数字 x，计数加 1（注意不能 break，一个数可含多个 x）
            }
            t /= 10; // 整数除以 10 删去已检查的末位，继续拆下一位
        }
    }

    // 输出数字 x 出现的总次数
    cout << ans << "\n";
    return 0;
}
