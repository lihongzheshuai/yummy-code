/**
 * 题目: 洛谷 P5720 拓展练习
 * 题号: P5720
 * 归属: GESP 2级 练习
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a; // 读入木棍初始长度
    int day = 1; // 第 1 天初始长度为 a
    // 每天长度减半（向下取整），直到长度为 1 为止
    while (a != 1) {
        day++;
        a /= 2;
    }
    cout << day << "\n";
    return 0;
}
