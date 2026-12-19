/**
 * 题目: 洛谷 B2010 拓展练习
 * 题号: B2010
 * 归属: GESP 1级 练习
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;                      // 读入被除数 a 与除数 b
    int c = a / b;                      // 计算整数商
    cout << c << " " << a - c * b << "\n"; // 输出商与余数（等价于 a % b）
    return 0;
}
