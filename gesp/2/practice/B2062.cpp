/**
 * 题目: B2062 乘方计算
 * 题号: B2062
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-luogu-b2062/
 * 博客题解: https://www.coderli.com/gesp-2-luogu-b2062/
 * 标准: C++11
 */

#include <cmath>
#include <iostream>
using namespace std;
int main() {
    int a, b; // 定义变量a和b
    cin >> a >> b; // 读取输入的a和b
    cout << pow(a, b); // 输出a的b次方
    return 0;
}
