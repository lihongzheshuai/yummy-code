/**
 * 题目: B2092 开关灯
 * 题号: B2092
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-luogu-b2092/
 * 博客题解: https://www.coderli.com/gesp-2-luogu-b2092/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // 读入灯泡总数 n
    // 只有编号为完全平方数的灯泡因子个数为奇数，最终保持开启状态
    for (int i = 1; i * i <= n; i++) {
        cout << i * i << " ";
    }
    return 0;
}
