/**
 * 题目: BCQM3022 输入-计算-输出-3
 * 题号: bcqm3022
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3022/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3022/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;      // 读入三项花费
    int d = 20 - (a + b + c); // 计算 20 元扣除总花费后的剩余找零
    cout << d;
    return 0;
}
