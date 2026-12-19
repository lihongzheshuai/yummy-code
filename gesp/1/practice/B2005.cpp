/**
 * 题目: 洛谷 B2005 拓展练习
 * 题号: B2005
 * 归属: GESP 1级 练习
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    char a;
    cin >> a; // 读入用于拼出三角形的单个字符
    // 按行输出底边长为 5、高为 3 的等腰字符三角形
    cout << "  " << a << "\n";
    cout << " " << a << a << a << "\n";
    cout << a << a << a << a << a << "\n";
    return 0;
}
