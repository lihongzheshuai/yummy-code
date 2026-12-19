/**
 * 题目: 2019 江西真题 | 次大值 luogu-P5682
 * 题号: P5682
 * 归属: CSP-J 2019 真题
 * Wiki题解: https://wiki.coderli.com/csp/j/realexam/second-round/csp-j-2019-p5682/
 * 博客题解: https://www.coderli.com/csp-j-2019-p5682/
 * 标准: C++11
 */

#include <iostream>
#include <algorithm>

// 全局数组存放数据
int a[200005];

int main() {
    int n;
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    // 第 1 步：与上一版本相同，首先进行升序排序
    std::sort(a, a + n);

    // 第 2 步：std::unique 会通过前后对比将不重复的元素紧凑排在数组前面
    // 并返回最后新生成无重复逻辑序列段尾部的下一位指针。
    // 将该结果指针减去原数组首地址(a)，正好能够直接得到【不同元素的个数 k】！
    int k = std::unique(a, a + n) - a;

    // 第 3 步：直接利用提取出的长度为 k 的唯一且升序序列，复用推导思想完成分类判断
    if (k == 1) {
        // 只有 1 个不同的元素，任何互相取余的结果一定都是 0，由于不足两项故返回 -1
        std::cout << -1 << std::endl;
    } else if (k == 2) {
        // 只有 2 个不同的元素（索引互通为 0 和 1）
        // 最大的数字一定可以被 a[0] % a[1] 产生。
        // 所以次大必须是大数字除小数，即：
        std::cout << a[1] % a[0] << std::endl;
    } else {
        // 至少有 3 个不同的元素，末端最大的三个互异数值对应位置肯定是下标的 [k-1], [k-2] 以及 [k-3]
        // 按照之前的推导方法，这二者中的极大值代表了所有排列组合能产生的严格次大元素：
        // 候选一：严格第三大数字，即 a[k-3]
        // 候选二：最大数字 % 严格次大数字，即 a[k-1] % a[k-2]
        std::cout << std::max(a[k - 3], a[k - 1] % a[k - 2]) << std::endl;
    }

    return 0;
}
