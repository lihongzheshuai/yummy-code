/**
 * 题目: BCQM3042 ASCII码
 * 题号: bcqm3042
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-bcqm3042/
 * 博客题解: https://www.coderli.com/gesp-2-bcqm3042/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;              // 读入 ASCII 码整数
    cout << (char)a;       // 强制转换为字符型并输出
    return 0;
}
