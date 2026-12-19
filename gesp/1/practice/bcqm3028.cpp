/**
 * 题目: BCQM3028 输入-计算-浮点型格式化输出
 * 题号: bcqm3028
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3028/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3028/
 * 标准: C++11
 */

#include <cstdio>
int main() {
    double a;
    scanf("%lf", &a);  // 读取圆的半径
    printf("%.4f %.4f %.4f", 2 * a, 2 * 3.14159 * a, 3.14159 * a * a);  // 输出直径、周长和面积，保留四位小数
    return 0;
}
