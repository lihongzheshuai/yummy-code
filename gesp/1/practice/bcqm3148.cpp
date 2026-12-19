/**
 * 题目: BCQM3148 循环输出
 * 题号: bcqm3148
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3148/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3148/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    int n;
    scanf("%d", &n); // 读入上限 n
    // 依次分行输出 1 到 n
    for (int i = 1; i <= n; i++) {
        printf("%d\n", i);
    }
    return 0;
}
