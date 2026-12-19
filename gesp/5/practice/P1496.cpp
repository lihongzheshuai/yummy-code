/**
 * 题目: P1496 火烧赤壁
 * 题号: P1496
 * 归属: GESP 5级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/5/practice/gesp-5-luogu-p1496/
 * 博客题解: https://www.coderli.com/gesp-5-luogu-p1496/
 * 标准: C++11
 */

/**
 * Problem: luogu-P1496 火烧赤壁
 * Algorithm: 区间合并（按左端点升序排序 + 线性扫描维护当前燃烧段 [curL, curR]），O(n log n) 计算总覆盖长度
 * Standard: C++11 (CCF GESP 五级 / CSP-J 官方规范)
 * Blog: https://www.coderli.com/gesp-5-luogu-p1496/
 * Author: OneCoder
 */

#include <iostream>
#include <algorithm> // 引入 sort、max

using namespace std;

// 起火信息条数 n 最大为 2 * 10^4，数组开在全局静态区并留足余量
const int MAXN = 20005;

// 用结构体打包每条着火线段的左右端点
// 坐标范围横跨 [-2^31, 2^31)，全程使用 long long 避免相减或累加溢出 int
struct Segment {
    long long l; // 着火起点 a（包含）
    long long r; // 着火终点 b（左闭右开，不包含，单段长度为 r - l）
};

Segment seg[MAXN]; // 存放读入的所有起火线段（1-based 下标）

// 自定义排序规则：优先按左端点升序排列；左端点相同时，按右端点升序排列
// 注意：必须严格满足“严格弱序”，相同元素返回 false（绝不能写成 <=）
bool cmp(const Segment &x, const Segment &y) {
    if (x.l != y.l) {
        return x.l < y.l;
    }
    return x.r < y.r;
}

int main() {
    // n 表示起火信息的条数（1 <= n <= 20000）
    int n;
    cin >> n;

    // 依次读入 n 条着火线段的起点与终点
    for (int i = 1; i <= n; i++) {
        cin >> seg[i].l >> seg[i].r;
    }

    // 第 1 步：将所有着火区间按左端点从小到大排序
    // 排序后，后续扫描到的新区间左端点一定 >= 当前段的左端点 curL
    sort(seg + 1, seg + n + 1, cmp);

    // 第 2 步：用排在最左边的第 1 条区间初始化“当前正在合并的燃烧段” [curL, curR)
    long long curL = seg[1].l;
    long long curR = seg[1].r;
    long long ans = 0; // 累计所有互不相交的燃烧段总长度

    // 第 3 步：从第 2 条区间开始线性扫描合并
    for (int i = 2; i <= n; i++) {
        if (seg[i].l <= curR) {
            // 情况 A：新区间与当前段重叠，或恰好首尾相接（seg[i].l == curR）
            // 必须使用 max 更新右端点，防止被完全包含的短区间把 curR 缩回去
            curR = max(curR, seg[i].r);
        } else {
            // 情况 B：seg[i].l > curR，中间出现未燃烧空隙，两段彻底断开
            // 结算上一段 [curL, curR) 的连续长度（左闭右开，长度为 curR - curL）
            ans += (curR - curL);
            // 用当前新区间开启下一段燃烧区间
            curL = seg[i].l;
            curR = seg[i].r;
        }
    }

    // 第 4 步：循环结束后，切记结算手里最后攥着的那一段 [curL, curR)
    ans += (curR - curL);

    // 输出所有着火船只的总长度
    cout << ans << "\n";
    return 0;
}
