/**
 * 题目: BCQM3081 偶数
 * 题号: bcqm3081
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3081/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3081/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;          // 读入一个整数
    if (a % 2 == 0) {  // 能被 2 整除即为偶数
        cout << "yes";
    }
    return 0;
}
