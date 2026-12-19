/**
 * 题目: 武器库-4, 最大公约数和最小公倍数
 * 题号: gesp-arsenal-4-gcd-lcm
 * 归属: GESP 编程必备武器库
 * Wiki题解: https://wiki.coderli.com/gesp/arsenal/gesp-arsenal-4-gcd-lcm/
 * 博客题解: https://www.coderli.com/gesp-arsenal-4-gcd-lcm/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

// 欧几里得算法（辗转相除法）——循环实现，求两个正整数的最大公约数
int gcd1(int a, int b) {
    while (b != 0) {
        int tmp = b;   // 暂存当前除数
        b = a % b;     // 用余数替换新的除数
        a = tmp;       // 原除数变为新的被除数
    }
    return a;          // 余数为 0 时，当前的 a 即为最大公约数
}

// 欧几里得算法——递归实现
int gcd2(int a, int b) {
    if (b == 0) {
        return a;              // 递归出口：除数为 0 时返回被除数
    }
    return gcd2(b, a % b);     // 递归缩小规模：gcd(a, b) = gcd(b, a % b)
}

// 最小公倍数：先除后乘，防止 a * b 中途溢出 int
long long lcm(long long a, long long b) {
    return a / gcd1((int)a, (int)b) * b;
}

int main() {
    int a, b;
    cin >> a >> b; // 读入两个正整数
    cout << gcd1(a, b) << "\n";
    cout << gcd2(a, b) << "\n";
    cout << lcm(a, b) << "\n";
    return 0;
}
