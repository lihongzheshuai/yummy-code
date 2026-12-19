/**
 * 题目: BCQM3010、BCQM3012、BCQM3019，变量值交换 (bcqm3012)
 * 题号: bcqm3012
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3010-3012-3019/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3010-3012-3019/
 * 标准: C++11
 */

#include <cstdio>
int main() {
    int x, y, c = 0;
    // 读取变量输入值
    scanf("%d%d", &x, &y);
    // 输出交换前变量值
    printf("a=%d ", x);
    printf("b=%d\n", y);
    c = y;
    y = x;
    x = c;
    // 输出交换后变量值
    printf("a=%d ", x);
    printf("b=%d\n", y);
    return 0;
}
