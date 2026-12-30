/**
 * 题目: P5720 一尺之棰
 * 题号: P5720
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-luogu-p5720/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a; // 木棍的初始长度（1 <= a <= 10^9，int 最大约 2.14×10^9 完全存得下）
    cin >> a;

    // 物理标签（循环不变量）：进入每轮判断前，手里的 a 恰好是“第 day 天”的木棍长度
    int day = 1; // 第 1 天拿到原始木棍，长度就是 a，还没锯过

    // 只要当前长度严格大于 1，就需要推进到下一天再锯掉一半（向下取整）
    while (a > 1) {
        a /= 2; // 整数除法自动向下取整，得到下一天的木棍长度
        day++;  // 天数同步加 1，继续维持“第 day 天长度为 a”的严格对应
    }

    // 退出循环时必然满足 a == 1，此时 day 就是长度首次变为 1 的精确天数
    cout << day << "\n";
    return 0;
}
