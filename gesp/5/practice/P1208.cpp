/**
 * 题目: P1208 混合牛奶
 * 题号: P1208
 * 归属: GESP 5级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/5/practice/gesp-5-luogu-p1208/
 * 标准: C++11
 */

#include <iostream>
#include <algorithm>
using namespace std;

const int MAXM = 5005; // 奶农人数上限 m <= 5000，多开 5 个位置留足安全余量

// 使用结构体把每位奶农的“单价”和“最大产量”绑定在一起，防止排序后对应关系错位
struct Farmer {
    int p; // 牛奶单价（0 <= p <= 1000）
    int a; // 该奶农一天最多能提供的牛奶量（0 <= a <= 2e6）
};

Farmer farmers[MAXM]; // 全局数组存放所有奶农信息

// 严格弱序比较函数：按单价 p 从低到高排序（严禁写成 <=，否则相同单价会导致 sort 越界崩溃）
bool cmp(const Farmer& x, const Farmer& y) {
    return x.p < y.p;
}

int main() {
    int n, m;
    cin >> n >> m; // 读入牛奶总需求量 n 和奶农总数 m

    // 依次读入每位奶农的单价和最大产量
    for (int i = 0; i < m; i++) {
        cin >> farmers[i].p >> farmers[i].a;
    }

    // 第一步：按单价升序排序，时间复杂度 O(m log m)
    sort(farmers, farmers + m, cmp);

    // 第二步：从单价最低的奶农开始贪心采购
    long long totalCost = 0; // 用 long long 累加总花费，养成防溢出习惯
    int need = n;            // 记录当前还差多少升牛奶没买齐

    // 同时判断 i < m 与 need > 0：既自动兼容 n = 0 或 m = 0，又能在买齐后立刻停下
    for (int i = 0; i < m && need > 0; i++) {
        // 关键截断：实际采购量不能超过剩余需求，也不能超过该奶农的最大产量
        int take = min(need, farmers[i].a);
        // 乘以 1LL 强制提升为 64 位整数运算，防止大单价/大需求变式题发生中间乘法溢出
        totalCost += 1LL * take * farmers[i].p;
        need -= take; // 扣减剩余需求量
    }

    cout << totalCost << "\n";
    return 0;
}
