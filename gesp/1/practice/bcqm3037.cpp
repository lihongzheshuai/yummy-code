/**
 * 题目: BCQM3037 简单计算，国庆七天乐收官
 * 题号: bcqm3037
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3037/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3037/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int x;                    // 定义变量x存储总习题数
    cin >> x;                 // 从标准输入读取总习题数
    cout << x * 0.3;          // 计算并输出目标完成的习题数（总数的30%）
    return 0;                 // 程序正常退出
}
