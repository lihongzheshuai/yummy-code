/**
 * 题目: B3846 闰年求和
 * 题号: B3846
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-luogu-b3846/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b3846/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    int a, b;
    scanf("%d%d", &a, &b); // 读入起止年份（不含端点 a 和 b）
    int ans = 0;
    // 遍历开区间 (a, b) 内的每一个年份
    for (int i = a + 1; i < b; i++) {
        // 闰年判定：能被 4 整除且不被 100 整除，或能被 400 整除
        if ((i % 4 == 0 && i % 100 != 0) || i % 400 == 0) {
            ans += i; // 累加闰年年份
        }
    }
    printf("%d\n", ans);
    return 0;
}
