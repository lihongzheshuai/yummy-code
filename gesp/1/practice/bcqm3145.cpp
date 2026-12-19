/**
 * 题目: BCQM3145 奇数求和
 * 题号: bcqm3145
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3145/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3145/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n; // 读入闭区间左右端点 [m, n]
    int sum = 0;
    // 遍历区间内每个整数，若是奇数则累加进总和
    for (int i = m; i <= n; i++) {
        if (i % 2 != 0) {
            sum += i;
        }
    }
    cout << sum;
    return 0;
}
