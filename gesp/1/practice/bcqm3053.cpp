/**
 * 题目: BCQM3053 三位数数字交换
 * 题号: bcqm3053
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3053/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3053/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;             // 读入一个三位数
    int b = a % 10;       // 提取个位数字
    int c = a / 10 % 10;  // 提取十位数字
    int d = a / 100;      // 提取百位数字
    int e = b * 100 + c * 10 + d; // 反转重组为新三位数
    cout << e;
    return 0;
}
