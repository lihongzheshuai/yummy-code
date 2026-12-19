/**
 * 题目: BCQM3054 温度表达转化
 * 题号: bcqm3054
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3054/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3054/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    double f;
    scanf("%lf", &f);            // 读入华氏温度
    double c = 5 * (f - 32) / 9; // 套用换算公式转为摄氏温度
    printf("%.5f", c);           // 保留 5 位小数输出
    return 0;
}
