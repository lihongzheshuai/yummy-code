/**
 * 题目: BCQM3080 布尔型转换
 * 题号: bcqm3080
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3080/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3080/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;   // 读入一个整数
    bool b = a; // 转为布尔类型：非 0 变为 true(1)，0 变为 false(0)
    int c = b;  // 再转回整型得到 0 或 1
    cout << c;
    return 0;
}
