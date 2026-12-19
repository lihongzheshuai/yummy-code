/**
 * 题目: BCQM3041 按要求形状输出字符
 * 题号: bcqm3041
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3041/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3041/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    char a;
    cin >> a; // 读入指定字符
    // 按 1、3、5 个字符逐行拼出等腰三角形
    cout << "  " << a << endl;
    cout << " " << a << a << a << endl;
    cout << a << a << a << a << a;
    return 0;
}
