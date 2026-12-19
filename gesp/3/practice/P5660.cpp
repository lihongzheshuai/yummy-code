/**
 * 题目: 洛谷 P5660 拓展练习
 * 题号: P5660
 * 归属: GESP 3级 练习
 * 标准: C++11
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s; // 读入长度为 8 的 01 字符串
    int ans = 0;
    // 统计字符串中字符 '1' 出现的次数
    for (int i = 0; i < (int)s.length(); i++) {
        if (s[i] == '1') {
            ans++;
        }
    }
    cout << ans << "\n";
    return 0;
}
