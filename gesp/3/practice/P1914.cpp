/**
 * 题目: 洛谷 P1914 拓展练习
 * 题号: P1914
 * 归属: GESP 3级 练习
 * 标准: C++11
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    string s;
    cin >> n >> s; // 读入右移位数 n 与小写明文字符串
    // 每个小写字母向后循环移动 n 位（模 26 处理超出 'z' 的折返）
    for (int i = 0; i < (int)s.length(); i++) {
        char c = (char)((s[i] - 'a' + n) % 26 + 'a');
        cout << c;
    }
    cout << "\n";
    return 0;
}
