/**
 * 题目: BCQM3144-26个字母输出
 * 题号: bcqm3144
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-bcqm3144/
 * 博客题解: https://www.coderli.com/gesp-2-bcqm3144/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    // 利用 ASCII 码 97('a') ~ 122('z') 循环输出 26 个小写英文字母
    for (int i = 97; i < 123; i++) {
        cout << (char)i << " ";
    }
    return 0;
}
