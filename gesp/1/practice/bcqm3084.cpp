/**
 * 题目: BCQM3084 智商问题
 * 题号: bcqm3084
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3084/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3084/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;       // 读入智商数值
    if (a > 140) {  // 大于 140 时输出指定提示
        cout << "天才";
    }
    return 0;
}
