/**
 * 题目: BCQM3030 保留12位小数
 * 题号: bcqm3030
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3030/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3030/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    double a;
    scanf("%lf", &a);   // scanf 读入 double 必须使用 %lf
    printf("%.12f", a); // 保留 12 位小数输出
    return 0;
}
