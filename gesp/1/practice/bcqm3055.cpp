/**
 * 题目: BCQM3055 4位数间隔输出
 * 题号: bcqm3055
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3055/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3055/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int j;
    cin >> j;                    // 读入一个四位数
    int a = j % 10;              // 个位
    int b = j / 10 % 10;         // 十位
    int c = j / 100 % 10;        // 百位
    int d = j / 1000;            // 千位
    // 从高位到低位用空格隔开输出
    cout << d << " " << c << " " << b << " " << a;
    return 0;
}
