/**
 * 题目: 武器库-1, 字符类型判断
 * 题号: gesp-arsenal-1-char-check-number-alpha
 * 归属: GESP 编程必备武器库
 * Wiki题解: https://wiki.coderli.com/gesp/arsenal/gesp-arsenal-1-char-check-number-alpha/
 * 博客题解: https://www.coderli.com/gesp-arsenal-1-char-check-number-alpha/
 * 标准: C++11
 */

#include <cctype>   // 提供 islower / isupper / isdigit / isalpha 等字符判定函数
#include <iostream>
using namespace std;

int main() {
    char c = 'a';
    // 使用标准库 <cctype> 中的 islower 判断是否为小写英文字母
    if (islower(c)) {
        cout << c << " 是小写字母\n";
    } else {
        cout << c << " 不是小写字母\n";
    }
    return 0;
}
