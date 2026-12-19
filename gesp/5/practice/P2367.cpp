/**
 * 题目: P2367 语文成绩
 * 题号: P2367
 * 归属: GESP 5级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/5/practice/gesp-5-luogu-p2367/
 * 博客题解: https://www.coderli.com/gesp-5-luogu-p2367/
 * 标准: C++11
 */

/**
 * Problem: luogu-P2367 语文成绩
 * Algorithm: 一维差分数组（边读入边建差分，O(1) 修改区间两端点，最终一遍前缀和还原并求最小值）
 * Standard: C++11 (CCF GESP 五级 / CSP-J 官方规范)
 * Blog: https://www.coderli.com/gesp-5-luogu-p2367/
 * Author: OneCoder
 */

#include <cstdio>

using namespace std;

// 本题 n 最大可达 5 * 10^6，必须将大数组开在全局静态区（BSS 段），严禁开在 main 内防爆栈 RE
// 数组容量多留 5 格，确保修改到第 n 位同学（y == n）时访问 d[y + 1]（即 d[n + 1]）绝不越界
const int MAXN = 5000005;

// 仅需开 1 个全局差分数组 d[]（约占 19.1 MB 内存，远低于 125 MB 限制）
// 约定 d[i] = a[i] - a[i - 1]（其中虚拟第 0 位 a[0] = 0）
// 极值核算：最大最终成绩 <= 100 + 5*10^6 * 100 = 500,000,100 < 2.14*10^9，int 完全够用且省一半内存
int d[MAXN];

int main() {
    // n 表示学生总数（1 <= n <= 5 * 10^6），p 表示增加分数的操作次数（p <= n）
    // 满数据需要读入多达 n + 3p <= 2 * 10^7（两千万）个整数，使用 <cstdio> 的 scanf 读入可稳过 1.00s 时限
    int n, p;
    scanf("%d%d", &n, &p);

    // 第 1 步：边读入初始成绩，边用前一项 prev 构造初始差分数组 d[i] = cur - prev
    // 这样不需要额外再开一个长度 500 万的原数组 a[]，直接省下一半内存
    int prev = 0; // 记录上一位同学的初始成绩，初始 a[0] = 0
    for (int i = 1; i <= n; i++) {
        int cur; // 当前第 i 位同学的初始成绩
        scanf("%d", &cur);
        d[i] = cur - prev; // 差分定义：d[i] = a[i] - a[i - 1]
        prev = cur;        // 滚动更新 prev，供下一位同学计算差值
    }

    // 第 2 步：依次处理 p 次区间加分操作，每次仅需 O(1) 修改两个端点
    for (int i = 1; i <= p; i++) {
        int x, y, z; // 给第 x 个到第 y 个学生每人增加 z 分
        scanf("%d%d%d", &x, &y, &z);
        d[x] += z;     // 入口打 +z：后续前缀和滚到 x 开始，[x, n] 全部自动 +z
        d[y + 1] -= z; // 出口打 -z：前缀和滚到 y + 1 立刻抵消，保证 [y + 1, n] 不受影响
    }

    // 第 3 步：全部修改完成后，对差分数组做一遍前缀和，逐个还原每位同学的最终成绩并打擂台求最低分
    // 注意：初值必须设为第 1 位同学的真实最终成绩 d[1]，切忌设成 0（全班为正分时会错输出 0）
    // 且循环严格止步于 i <= n，绝不能把用来抵消的尾哨兵 d[n + 1] 算进答案里
    int score = d[1]; // 当前滚动累加得到的第 i 位同学最终成绩（i = 1 时就是 d[1]）
    int ans = score;  // 擂台变量：记录全班最低分
    for (int i = 2; i <= n; i++) {
        score += d[i]; // 前缀和还原：a[i] = a[i - 1] + d[i]
        if (score < ans) {
            ans = score; // 发现更低成绩，刷新全班最低分
        }
    }

    // 输出所有调分结束后全班的最低分
    printf("%d\n", ans);
    return 0;
}
