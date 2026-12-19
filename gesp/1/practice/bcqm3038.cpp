/**
 * 题目: BCQM3038 计算分数的浮点数值
 * 题号: bcqm3038
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3038/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3038/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    int a, b;
    scanf("%d%d", &a, &b);            // 读入分子 a 和分母 b
    printf("%.9f", (double)a / b);    // 强转浮点避免整除截断，保留 9 位小数
    return 0;
}
