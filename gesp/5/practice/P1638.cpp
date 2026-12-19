/**
 * 题目: P1638 逛画展
 * 题号: P1638
 * 归属: GESP 5级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/5/practice/gesp-5-luogu-p1638/
 * 博客题解: https://www.coderli.com/gesp-5-luogu-p1638/
 * 标准: C++11
 */

/**
 * Problem: luogu-P1638 逛画展
 * Algorithm: 同向双指针（滑动窗口）+ 桶计数维护画师种类数，O(n) 求最短全覆盖区间
 * Standard: C++11 (CCF GESP 五级 / CSP-J 官方规范)
 * Blog: https://www.coderli.com/gesp-5-luogu-p1638/
 * Author: OneCoder
 */

#include <iostream>

using namespace std;

// 数组规模达 10^6，必须声明在全局静态区（BSS 段），避免在 main 栈空间开大数组引发栈溢出 RE
const int MAXN = 1000005;
const int MAXM = 2005;

int a[MAXN];   // a[i] 表示第 i 幅画的画师编号（1-based 下标，范围 1 ~ m）
int cnt[MAXM]; // 桶数组：cnt[k] 记录当前窗口 [l, r] 中第 k 位画师的画作数量

int main() {
    // n 表示画作总数（最大 10^6），m 表示名师总数（最大 2000）
    int n, m;
    cin >> n >> m;

    // 读入每幅画对应的画师编号
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    int kind = 0;         // 当前滑动窗口 [l, r] 中已经集齐的不同画师种类数
    int bestLen = n + 1;  // 最短合法区间长度，初始化为不可能达到的极大值 n + 1
    int ansL = 1;         // 最优区间的左端点 x
    int ansR = n;         // 最优区间的右端点 y
    int l = 1;            // 滑动窗口左指针，从第 1 幅画起步且永不回头

    // 右指针 r 从第 1 幅画单调向右扫描至第 n 幅画
    for (int r = 1; r <= n; r++) {
        // 1. 右端扩张：将第 r 幅画纳入窗口
        // 若该画师此前在窗口中数量为 0，说明新集齐了一位画师，种类数 kind 加 1
        if (cnt[a[r]] == 0) {
            kind++;
        }
        cnt[a[r]]++;

        // 2. 左端收缩：只要窗口已集齐全部 m 位画师（合法状态），就先记录答案再尝试左缩
        while (kind == m) {
            int curLen = r - l + 1;
            // 严格使用 '<' 而非 '<='：
            // 相同长度下先扫到的区间左端点 l 一定更小，满足“多解输出 x 最小”的要求
            if (curLen < bestLen) {
                bestLen = curLen;
                ansL = l;
                ansR = r;
            }

            // 将最左端的第 l 幅画移出窗口
            cnt[a[l]]--;
            // 若移出后该画师在窗口内数量降为 0，说明窗口不再涵盖该画师，种类数 kind 减 1
            if (cnt[a[l]] == 0) {
                kind--;
            }
            l++; // 左指针单调向右推进一格
        }
    }

    // 输出最优购票区间 [x, y]
    cout << ansL << " " << ansR << "\n";
    return 0;
}
