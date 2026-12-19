/**
 * 题目: BCQM3043 大小写转换
 * 题号: bcqm3043
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-bcqm3043/
 * 博客题解: https://www.coderli.com/gesp-2-bcqm3043/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    char a;
    cin >> a;              // 读入一个小写字母
    int ans = a - 32;      // 小写字母 ASCII 码减 32 得到对应大写字母
    cout << (char)ans;
    return 0;
}
