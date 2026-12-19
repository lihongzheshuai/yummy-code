/**
 * 题目: 洛谷 B2011 拓展练习
 * 题号: B2011
 * 归属: GESP 1级 练习
 * 标准: C++11
 */

#include <cstdio>
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;                                // 读入分子与分母
    printf("%.9f\n", (double)a / (double)b);     // 转为双精度浮点相除并保留 9 位小数
    return 0;
}
