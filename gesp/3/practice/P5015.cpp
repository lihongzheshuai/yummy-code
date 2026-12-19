/**
 * 题目: 洛谷 P5015 拓展练习
 * 题号: P5015
 * 归属: GESP 3级 练习
 * 标准: C++11
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s); // 标题可能含空格，必须用 getline 整行读入
    int cnt = 0;
    // 遍历整行字符，跳过空格与回车换行符，统计有效标题字符数
    for (int i = 0; i < (int)s.length(); i++) {
        if (s[i] != ' ' && s[i] != '\r' && s[i] != '\n') {
            cnt++;
        }
    }
    cout << cnt << "\n";
    return 0;
}
