/**
 * 题目: BCQM3010、BCQM3012、BCQM3019，变量值交换 (bcqm3010)
 * 题号: bcqm3010
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3010-3012-3019/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3010-3012-3019/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    int a = 20, b = 22, c = 0; // 定义两个变量和用于中转的临时变量 c
    c = a;                     // 先备份 a 的值
    a = b;                     // 将 b 的值赋给 a
    b = c;                     // 将备份的原 a 值赋给 b，完成交换
    printf("a=%d\n", a);
    printf("b=%d", b);
    return 0;
}
