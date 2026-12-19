/**
 * 题目: BCQM3088 收费计算
 * 题号: bcqm3088
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3088/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3088/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    double a;
    scanf("%lf", &a); // 读入重量或用量
    // 按分段单价规则计算总费用并保留 2 位小数
    if (a <= 20) {
        printf("%.2f", a * 1.68);
    } else {
        printf("%.2f", a * 1.98);
    }
    return 0;
}
