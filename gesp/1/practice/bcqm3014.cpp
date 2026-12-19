/**
 * 题目: BCQM3013、BCQM3014，初识for循环 (bcqm3014)
 * 题号: bcqm3014
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3013-3014/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3013-3014/
 * 标准: C++11
 */

#include <cstdio>
int main() {
    // 初始100开始
    int a = 100;
    // 循环3次，数3个数
    for (int i = 0; i < 3; i++) {
        printf("%d\n", a);
        a += 1;
    }
    return 0;
}
