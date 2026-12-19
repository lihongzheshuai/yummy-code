/**
 * 题目: 洛谷 B3697 拓展练习
 * 题号: B3697
 * 归属: GESP 2级 练习
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    long long a, b, c;
    cin >> a >> b >> c; // 读入大矩形长宽 a、b 与正方形边长 c（开 long long 防溢出）
    // 仅当长和宽都能被 c 整除时，才能无裁剪铺满
    if (a % c == 0 && b % c == 0) {
        cout << (a / c) * (b / c) << "\n";
    } else {
        cout << "-1\n";
    }
    return 0;
}
