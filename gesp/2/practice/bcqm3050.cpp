/**
 * 题目: BCQM3050 强制转换
 * 题号: bcqm3050
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-bcqm3050/
 * 博客题解: https://www.coderli.com/gesp-2-bcqm3050/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    double a;
    cin >> a;              // 读入一个浮点数
    cout << (int)a;        // 强转为 int 实现向零截断取整
    return 0;
}
