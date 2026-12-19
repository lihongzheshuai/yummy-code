/**
 * 题目: BCQM3039 商和余数计算
 * 题号: bcqm3039
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3039/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3039/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;                     // 读入两个正整数
    cout << a / b << " " << a % b;     // 分别输出整除的商和取模的余数
    return 0;
}
