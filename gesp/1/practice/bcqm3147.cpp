/**
 * 题目: BCQM3147 for循环求和
 * 题号: bcqm3147
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3147/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3147/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // 读入正整数 n
    int sum = 0;
    // 循环累加 1 + 2 + ... + n
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    cout << sum;
    return 0;
}
