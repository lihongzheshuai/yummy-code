/**
 * 题目: BCQM3032 浮点计算，国庆七天乐
 * 题号: bcqm3032
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3032/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3032/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    double h = 150.0 * 2 / 15;             // 由三角形面积反推出梯形的高
    printf("%.2f", (15 + 25) * h / 2);     // 代入梯形面积公式并保留 2 位小数
    return 0;
}
