/**
 * 题目: BCQM3027 输入-浮点型格式化输出
 * 题号: bcqm3027
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3027/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3027/
 * 标准: C++11
 */

#include <cstdio>
int main() {
    double a;           // 定义双精度浮点型变量a用于存储输入的浮点数
    scanf("%lf", &a);   // 读取一个双精度浮点数，%lf表示double类型
    printf("%.3f", a);  // 输出浮点数，保留3位小数，%.3f表示显示3位小数
    return 0;
}
