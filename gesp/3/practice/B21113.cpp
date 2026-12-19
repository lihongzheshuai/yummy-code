/**
 * 题目: 洛谷 B21113 拓展练习
 * 题号: B21113
 * 归属: GESP 3级 练习
 * 标准: C++11
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s; // 读入原始字符串
    int len = (int)s.length();
    // 亲朋字符串：每个位置等于当前字符与下一个字符 ASCII 码之和（末尾与首字符相加）
    for (int i = 0; i < len; i++) {
        int nextIdx = (i + 1) % len; // 取模实现末尾循环回到下标 0
        int y = (int)s[i] + (int)s[nextIdx];
        cout << (char)y;
    }
    return 0;
}
