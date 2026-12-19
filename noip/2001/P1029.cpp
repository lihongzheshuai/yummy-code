/**
 * 题目: P1029 最大公约数和最小公倍数问题
 * 题号: P1029
 * 归属: NOIP 2001 真题
 * Wiki题解: https://wiki.coderli.com/noirelated/noip/2001/2026-09-20-gesp-5-luogu-p1029/
 * 博客题解: https://www.coderli.com/gesp-5-luogu-p1029/
 * 标准: C++11
 */

/**
 * Problem: luogu-P1029 [NOIP2001 普及组] 最大公约数和最小公倍数问题
 * Algorithm: 初等数论 / 欧几里得算法 (GCD) 与 因数枚举
 * Standard: C++11 (CCF GESP 官方大纲规范)
 * Author: OneCoder
 */

#include <iostream>

using namespace std;

// 欧几里得算法（辗转相除法）求最大公约数
// gcd(a, b) = gcd(b, a % b)，当 b 为 0 时递归基为 a
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    // 读入给定的最大公约数 x0 和最小公倍数 y0
    // 使用 64 位整型 long long 存储，避免中间乘积或数据运算溢出
    long long x0, y0;
    cin >> x0 >> y0;

    // 前提合法性判定：
    // 两个正整数的最小公倍数必须能被它们的最大公约数整除
    // 若 y0 % x0 != 0，则数学上绝不可能存在符合条件的 P, Q，方案数直接为 0
    if (y0 % x0 != 0) {
        cout << 0 << endl;
        return 0;
    }

    // 根据数论性质：
    // 设 P = x0 * a, Q = x0 * b
    // 则 gcd(P, Q) = x0 * gcd(a, b) = x0  =>  gcd(a, b) = 1 (即 a 与 b 互质)
    // 又 lcm(P, Q) = x0 * a * b = y0      =>  a * b = y0 / x0
    // 令 M = y0 / x0，问题转化为求乘积等于 M 且互质的正整数有序对 (a, b) 的组数
    long long m = y0 / x0;
    long long ans = 0;

    // 根据因数成对分布的对称性，只需在 [1, sqrt(M)] 范围内枚举 a
    // 循环条件写为 a * a <= m，变量为 long long 保证乘法不溢出
    for (long long a = 1; a * a <= m; ++a) {
        // 如果 a 能整除 m，则得到成对的因数 a 和 b
        if (m % a == 0) {
            long long b = m / a;

            // 核心判定：a 与 b 必须互质，即最大公约数为 1
            if (gcd(a, b) == 1) {
                if (a == b) {
                    // 当 a == b 时（仅发生在 m 为 1 时），(a, b) 只有 1 种排列
                    ans += 1;
                } else {
                    // 当 a != b 时，有序对 (a, b) 和 (b, a) 对应两组不同的 (P, Q)
                    // 方案数累加 2
                    ans += 2;
                }
            }
        }
    }

    // 输出最终满足条件的所有可能的 P, Q 方案总数
    cout << ans << endl;

    return 0;
}
