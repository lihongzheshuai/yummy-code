/**
 * 题目: BCQM3143 重要的话说 n 遍
 * 题号: bcqm3143
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3143/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3143/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // 读入重复次数 n
    // 用 for 循环连续输出 n 遍指定口号
    for (int i = 1; i <= n; i++) {
        cout << "I'm gonna WIN!" << endl;
    }
    return 0;
}
