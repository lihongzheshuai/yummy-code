/**
 * 题目: BCQM3090 奇偶数判断
 * 题号: bcqm3090
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3090/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3090/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a; // 读入一个整数
    // 判断奇偶性并输出对应英文单词
    if (a % 2 != 0) {
        cout << "odd";
    } else {
        cout << "even";
    }
    return 0;
}
