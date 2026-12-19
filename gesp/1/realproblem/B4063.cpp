/**
 * 题目: 202412-奇数和偶数(luogu-b4063)
 * 题号: B4063
 * 归属: GESP 1级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/1/codereal/gesp-1-luogu-b4063/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b4063/
 * 标准: C++11
 */

#include <iostream>
using namespace std;
int main() {
    // 读取正整数个数
    int n;
    cin >> n;
    // 初始化偶数和奇数的个数
    int even = 0;
    int odd = 0;
    // 循环读取每个正整数
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        // 判断奇偶性并更新计数
        if (num % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    // 输出奇数和偶数的个数
    cout << odd << " " << even;
    return 0;
}
