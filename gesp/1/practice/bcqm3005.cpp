/**
 * 题目: BCQM3005 基本输出语句printf
 * 题号: bcqm3005
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3005/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3005/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    // %d 是整数占位符，printf 函数会用 1234 * 5678 的结果替换 %d
    printf("1234 * 5678 = %d", 1234 * 5678);
    return 0;
}
