/**
 * 题目: bcqm-3154 偶数求和
 * 题号: bcqm3154
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm-3154/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm-3154/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    // 输入数字的个数
    int a;
    cin >> a;

    // 用于存储每次输入的数字
    int d;
    // 用long long存储累加和，防止溢出
    long long ans = 0;

    // 循环读入a个数字
    for (int i = 0; i < a; i++) {
        cin >> d;
        // 如果是偶数则累加
        if (d % 2 == 0) {
            ans += d;
        }
    }

    // 输出结果
    cout << ans;
    return 0;
}
