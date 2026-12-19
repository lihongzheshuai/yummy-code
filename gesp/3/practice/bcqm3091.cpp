/**
 * 题目: BCQM3091 选择题判定
 * 题号: bcqm3091
 * 归属: GESP 3级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/3/practice/gesp-3-bcqm3091/
 * 博客题解: https://www.coderli.com/gesp-3-bcqm3091/
 * 标准: C++11
 */

#include <cstdio>

int main() {
    char ans[10]; // 预留空间存放 5 道选择题答案及结束符 '\0'
    scanf("%s", ans);
    int score = 0;
    // 逐题比对标准答案（D、C、B、A、D），每答对一题加 30 分
    if (ans[0] == 'D') score += 30;
    if (ans[1] == 'C') score += 30;
    if (ans[2] == 'B') score += 30;
    if (ans[3] == 'A') score += 30;
    if (ans[4] == 'D') score += 30;
    printf("%d", score);
    return 0;
}
