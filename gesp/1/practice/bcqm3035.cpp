/**
 * 题目: BCQM3035 实数计算，国庆七天乐
 * 题号: bcqm3035
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3035/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3035/
 * 标准: C++11
 */

#include <cstdio>
int main() {
    double v = 0;          // 定义变量v存储球的体积，初始化为0
    double r;              // 定义变量r存储球的半径
    scanf("%lf", &r);      // 读取输入的半径值
    v = 4.0 / 3.0 * 3.14 * r * r * r;  // 根据公式V=4/3*π*r³计算球的体积
    printf("%.2f", v);     // 输出结果，保留两位小数
    return 0;
}
