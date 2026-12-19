/**
 * 题目: P5788 【模板】单调栈
 * 题号: P5788
 * 归属: GESP 6级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/6/practice/gesp-6-luogu-p5788/
 * 博客题解: https://www.coderli.com/gesp-6-luogu-p5788/
 * 标准: C++11
 */

/**
 * Problem: luogu-P5788 【模板】单调栈
 * Algorithm: 倒序扫描 + 手写数组模拟单调栈（栈底到栈顶对应元素严格递减），均摊 O(n) 求右侧首个更大元素下标
 * Standard: C++11 (CCF GESP 六级 / CSP-J/S 官方规范)
 * Blog: https://www.coderli.com/gesp-6-luogu-p5788/
 * Author: OneCoder
 */

#include <cstdio>

using namespace std;

// 本题 n 最大可达 3 * 10^6，必须将大数组开在全局静态区（BSS 段），严禁放进 main 局部变量防爆栈 RE
const int MAXN = 3000005;

int a[MAXN];   // a[i] 存放数列第 i 个整数（1-based 下标，范围 1 ~ 10^9，int 足够存下）
int ans[MAXN]; // ans[i] 记录第 i 个元素右侧第一个严格大于 a[i] 的元素下标，不存在则为 0
int st[MAXN];  // 手写数组模拟单调栈：只存【元素下标】，比 STL stack 常数更小、更省内存
int top = 0;   // 栈顶指针：top == 0 表示空栈，栈顶元素为 st[top]

int main() {
    // n 表示数列长度（1 <= n <= 3 * 10^6）
    // 300 万级读写规模下，使用 C++ 标准库 <cstdio> 中的 scanf / printf 可显著降低 I/O 耗时
    int n;
    scanf("%d", &n);

    // 依次读入 n 个正整数（下标从 1 到 n，与题目 1-based 下标保持一致）
    for (int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
    }

    // 倒序从右往左扫描：处理位置 i 时，栈里保存的都是位于 i 右侧、未来仍有机会被选中的候选下标
    for (int i = n; i >= 1; i--) {
        // 只要栈非空，且栈顶候选下标对应的值 <= 当前值 a[i]：
        // 该栈顶元素既位于 i 右侧(更远)，数值又不比 a[i] 大(更矮或等高)，
        // 对 i 以及更左侧的所有元素都彻底失去候选资格，直接从栈顶永久淘汰！
        // 注意：必须先判断 top > 0，再访问 a[st[top]]，利用 && 短路防止空栈越界
        while (top > 0 && a[st[top]] <= a[i]) {
            top--; // 弹出无效栈顶下标
        }

        // 若栈已弹空，说明 i 右侧没有任何严格大于 a[i] 的元素，记为 0；
        // 否则此时栈顶 st[top] 就是右侧离 i 最近、且严格大于 a[i] 的元素下标
        if (top == 0) {
            ans[i] = 0;
        } else {
            ans[i] = st[top];
        }

        // 将当前下标 i 压入栈顶，成为更左侧元素的新候选者
        st[++top] = i;
    }

    // 按要求从 1 到 n 输出 f(1) ~ f(n)，元素之间以单个空格分隔
    for (int i = 1; i <= n; i++) {
        if (i > 1) {
            putchar(' ');
        }
        printf("%d", ans[i]);
    }
    putchar('\n');

    return 0;
}
