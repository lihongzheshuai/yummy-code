/**
 * 题目: BCQM3013、BCQM3014，初识for循环 (bcqm3013)
 * 题号: bcqm3013
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3013-3014/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3013-3014/
 * 标准: C++11
 */

#include <cstdio>
int main() {
    int a = 0;
    for (int i = 1; i <= 5; i++) {
        // 从第一天开始，每天刻痕数+1
        a += 1;
    }
    printf("%d", a);
    return 0;
}
