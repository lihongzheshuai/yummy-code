/**
 * 题目: 洛谷 P5733 拓展练习
 * 题号: P5733
 * 归属: GESP 3级 练习
 * 标准: C++11
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s; // 读入待转换字符串
    // 将其中所有小写字母转为大写字母（ASCII 码减 32），其余字符不变
    for (int i = 0; i < (int)s.length(); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] -= 32;
        }
    }
    cout << s << "\n";
    return 0;
}
