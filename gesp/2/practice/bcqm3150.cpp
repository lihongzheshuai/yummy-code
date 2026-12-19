/**
 * 题目: bcqm-3150 26个兄弟姐妹2
 * 题号: bcqm3150
 * 归属: GESP 2级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/2/practice/gesp-2-bcqm-3150/
 * 博客题解: https://www.coderli.com/gesp-2-bcqm-3150/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    // 第一行：从 'a'(97) 开始顺序输出 26 个小写字母
    int a = 97;
    for (int i = 0; i < 26; i++) {
        cout << (char)a << " ";
        a += 1;
    }
    cout << endl;

    // 第二行：从 'Z'(90) 开始倒序输出 26 个大写字母
    int b = 90;
    for (int i = 26; i > 0; i--) {
        cout << (char)b << " ";
        b -= 1;
    }
    return 0;
}
