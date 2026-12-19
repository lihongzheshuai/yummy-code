/**
 * 题目: BCQM3146 老狼老狼
 * 题号: bcqm3146
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3146/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3146/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    // 循环报时 1 点到 12 点
    for (int i = 1; i <= 12; i++) {
        printf("老狼老狼几点钟？%d点钟。\n", i);
    }
    printf("狼来了，快跑！"); // 12 点结束输出结尾台词
    return 0;
}
