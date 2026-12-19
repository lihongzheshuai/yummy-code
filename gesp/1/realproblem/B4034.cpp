/**
 * 题目: B4034 小杨购物
 * 题号: B4034
 * 归属: GESP 1级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/1/codereal/gesp-1-luogu-b4034/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b4034/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int n, a, b; // 定义变量n, a, b
    cin >> n >> a >> b; // 从输入流中读取n, a, b的值
    cout << n / (a + b); // 输出n除以a+b的结果
    return 0; // 返回0，表示程序执行成功
}
