/**
 * 题目: B3612 求区间和
 * 题号: B3612
 * 归属: GESP 5级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/5/practice/gesp-5-luogu-b3612/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

const int MAXN = 100005; // 题目最大长度 n <= 10^5，多留 5 位防越界
long long s[MAXN];       // 前缀和数组：s[i] 表示前 i 个数的总和（开 long long 防溢出）

int main() {
    int n, m;
    cin >> n;

    // 下标从 1 开始读入并原地累加前缀和，s[0] 全局默认初始化为 0
    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;
        s[i] = s[i - 1] + x; // 递推计算前 i 项和
    }

    cin >> m;
    // 每次区间 [l, r] 查询只需一次减法，单次 O(1)
    for (int i = 0; i < m; i++) {
        int l, r;
        cin >> l >> r;
        cout << s[r] - s[l - 1] << "\n"; // 闭区间 [l, r] 的元素和
    }
    return 0;
}
