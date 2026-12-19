/**
 * 题目: BCQM3082 最大数输出
 * 题号: bcqm3082
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3082/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3082/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c; // 读入三个整数
    // 通过多分支比较找出其中的最大值
    if (a >= b && a >= c) {
        cout << a;
    } else if (b >= a && b >= c) {
        cout << b;
    } else {
        cout << c;
    }
    return 0;
}
