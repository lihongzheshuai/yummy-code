/**
 * 题目: 洛谷 B2051 拓展练习
 * 题号: B2051
 * 归属: GESP 2级 练习
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int x, y;
    cin >> x >> y; // 读入平面点坐标 (x, y)
    // 判断点是否落在以 (-1,-1) 到 (1,1) 为边界的正方形内（含边界）
    if (x > 1 || y > 1 || y < -1 || x < -1) {
        cout << "no";
    } else {
        cout << "yes";
    }
    return 0;
}
