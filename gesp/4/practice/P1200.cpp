/**
 * 题目: 洛谷 P1200 拓展练习
 * 题号: P1200
 * 归属: GESP 4级 练习
 * 标准: C++11
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b; // 读入彗星名与小组名（均为大写英文字母）

    long long a_count = 1, b_count = 1; // 累乘初始值必须设为 1
    for (int i = 0; i < (int)a.length(); i++) {
        a_count *= (a[i] - 'A' + 1); // 将 A~Z 映射为 1~26 并累乘
    }
    for (int i = 0; i < (int)b.length(); i++) {
        b_count *= (b[i] - 'A' + 1);
    }

    // 两个乘积对 47 取模结果相同则出发，否则留下
    if (a_count % 47 == b_count % 47) {
        cout << "GO\n";
    } else {
        cout << "STAY\n";
    }
    return 0;
}
