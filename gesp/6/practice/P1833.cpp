/**
 * 题目: P1833 樱花
 * 题号: P1833
 * 归属: GESP 6级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/6/practice/gesp-6-luogu-p1833/
 * 博客题解: https://www.coderli.com/gesp-6-luogu-p1833/
 * 标准: C++11
 */

/**
 * Problem: luogu-P1833 樱花
 * Algorithm: 时间解析 + 混合背包（0-1 / 完全 / 多重背包统一状态转移框架）
 * Standard: C++11 (CCF GESP 六级 / CSP-J/S 官方规范)
 * Wiki: https://wiki.coderli.com/gesp/6/practice/gesp-6-luogu-p1833/
 * Author: OneCoder
 */

#include <iostream>
#include <algorithm>

using namespace std;

// 赏花可用总时间上限 Te - Ts <= 1000 分钟，多开 5 格防下标越界
const int MAXV = 1005;

// 全局一维滚动 DP 数组（自动初始化为 0）
// dp[j] 表示已考虑的樱花树中，总赏花耗时不超过 j 分钟时能获得的最大美学值
long long dp[MAXV];

// 原语 1：0-1 背包转移（当前樱花树或拆出的虚拟大包只能选 0 或 1 次，容量严格【倒序】遍历）
void zeroOnePack(int V, int cost, long long val) {
    for (int j = V; j >= cost; j--) {
        dp[j] = max(dp[j], dp[j - cost] + val);
    }
}

// 原语 2：完全背包转移（可无限次欣赏，或全部看完也超时的樱花树，容量严格【正序】遍历）
void completePack(int V, int cost, long long val) {
    for (int j = cost; j <= V; j++) {
        dp[j] = max(dp[j], dp[j - cost] + val);
    }
}

// 原语 3：多重背包转移（最多看 p 遍且 p > 1）
void multiplePack(int V, int cost, long long val, int p) {
    // 剪枝特判：若把全部 p 遍看完的总耗时已不小于总可用时间 V，
    // 说明时间上限比次数上限更紧，直接等价于无限次，走完全背包 O(V) 快路径
    if (1LL * p * cost >= V) {
        completePack(V, cost, val);
        return;
    }

    // 标准二进制拆分：按 1, 2, 4, ... 打包成若干“虚拟 0-1 大包”
    for (int k = 1; k <= p; k *= 2) {
        zeroOnePack(V, k * cost, 1LL * k * val);
        p -= k; // 从剩余次数中扣掉刚打包的 k 次
    }

    // 别忘最后一个“余数包”，保证 0 ~ 初始 p 遍都能无缝精确凑出
    if (p > 0) {
        zeroOnePack(V, p * cost, 1LL * p * val);
    }
}

int main() {
    // 读取开始时间 hs:ms、上学时间 he:me 以及樱花树总数 n
    // 用两个 char 变量分别吸收时间字符串中间的冒号 ':'，避免混用 scanf 与 cin
    int hs, ms, he, me, n;
    char sep1, sep2;
    cin >> hs >> sep1 >> ms >> he >> sep2 >> me >> n;

    // 统一换算成分钟差，得到混合背包的总容量 V（题目保证同一天且 Te - Ts <= 1000）
    int V = (he - hs) * 60 + (me - ms);

    // 逐棵读入樱花树，按可欣赏次数 p 在同一条 dp[] 数组上三路分流更新
    for (int i = 1; i <= n; i++) {
        int t, p;       // t 为看一遍耗时（分钟），p 为最多可看次数（0=无数次，1=看1遍，>1=至多p遍）
        long long c;    // c 为看一遍获得的美学值
        cin >> t >> c >> p;

        // 防御性特判：若存在零耗时且有限次的樱花树，直接把全部 p 遍免费累加到所有时间状态
        if (t == 0) {
            if (p > 0) {
                long long bonus = 1LL * p * c;
                for (int j = 0; j <= V; j++) {
                    dp[j] += bonus;
                }
            }
            continue;
        }

        if (p == 0) {
            // 通道 1：p == 0 表示可看无数遍 -> 走完全背包（正序）
            completePack(V, t, c);
        } else if (p == 1) {
            // 通道 2：p == 1 表示只能看 1 遍 -> 走 0-1 背包（倒序）
            zeroOnePack(V, t, c);
        } else {
            // 通道 3：p > 1 表示最多看 p 遍 -> 走多重背包（退化剪枝 + 二进制拆分转 0-1）
            multiplePack(V, t, c, p);
        }
    }

    // 输出总耗时不超过 V 分钟时能获得的最大美学值
    cout << dp[V] << '\n';
    return 0;
}
