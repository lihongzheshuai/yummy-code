/**
 * 题目: BCQM3044 字符形状输出
 * 题号: bcqm3044
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3044/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3044/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    char a;
    cin >> a; // 读入指定字符
    // 按 1、3、5、3、1 对称输出字符菱形
    cout << "  " << a << endl;
    cout << " " << a << a << a << endl;
    cout << a << a << a << a << a << endl;
    cout << " " << a << a << a << endl;
    cout << "  " << a;
    return 0;
}
