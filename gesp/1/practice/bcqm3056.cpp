/**
 * 题目: BCQM3056 等差数列末项计算
 * 题号: bcqm3056
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3056/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3056/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a, b, n;
    cin >> a >> b >> n;              // 读入等差数列首项 a、第二项 b 和项数 n
    cout << a + (n - 1) * (b - a);   // 通项公式：a_n = a_1 + (n - 1) * d
    return 0;
}
