/**
 * 题目: BCQM3051-浮点数余数
 * 题号: bcqm3051
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-bcqm3051/
 * 博客题解: https://www.coderli.com/gesp-2-bcqm3051/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    double a, b;
    cin >> a >> b;         // 读入两个浮点数
    int k = (int)(a / b);  // 求出整数商 k
    double r = a - k * b;  // 根据定义 r = a - k * b 计算浮点余数
    cout << r;
    return 0;
}
