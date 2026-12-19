/**
 * 题目: B3628 机器猫斗恶龙
 * 题号: B3628
 * 归属: GESP 5级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/5/practice/gesp-5-luogu-b3628/
 * 博客题解: https://www.coderli.com/gesp-5-luogu-b3628/
 * 标准: C++11
 */

#include <climits>
#include <iostream>

// 数组大小定义，稍大于 100000 即可
int a[100005];
// 前缀和数组，用于记录到达每一关时的累计血量变化
int pre[100005];

int main() {
    int n;
    std::cin >> n;  // 输入关卡数量
    // 输入每一关的血量变化，并计算前缀和
    // a[i] > 0 表示营地回血，a[i] < 0 表示战斗扣血
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        pre[i] = pre[i - 1] +
                 a[i];  // 计算前缀和：pre[i] 表示经过前 i 关后血量的总变化量
    }

    int min_a = INT_MAX;
    // 遍历所有关卡，找到前缀和的最小值
    // 这个最小值代表了旅途中血量相对于初始血量的最低点
    for (int i = 1; i <= n; i++) {
        min_a = std::min(min_a, pre[i]);
    }

    // 计算需要的初始血量
    // 假设初始血量为 H，则任意时刻的血量为 H + pre[i]。
    // 题目要求 H + pre[i] > 0，即 H > -pre[i]。
    // 为了保证所有时刻都满足，需要 H > -min(pre[i])，即 H >= -min_a + 1。
    if (min_a <= 0) {
        // 如果过程中血量相对于初始值有减少（min_a <=
        // 0），则需要足够的初始血量来抵消最大亏空 例如最低降到了
        // -100，则初始至少需要 101，才能保证最低点为 1
        std::cout << -min_a + 1 << std::endl;
    } else {
        // 如果 min_a >
        // 0，说明全程血量相对于初始值都是增加的（或从未低于初始值且始终增加）
        // 只要初始血量为 1（题目要求正整数），就能保证最低点血量 > 0
        std::cout << 1 << std::endl;
    }
    return 0;
}
