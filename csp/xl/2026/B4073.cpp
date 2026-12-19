/**
 * 题目: CSP-X 2018真题 | 快递费用 luogu-B4073
 * 题号: B4073
 * 归属: CSP-X（小学组）2026 真题
 * Wiki题解: https://wiki.coderli.com/csp/xl/realexam/csp-x-2018-b4073/
 * 博客题解: https://www.coderli.com/csp-x-2018-b4073/
 * 标准: C++11
 */

#include <iostream>

int main() {
    int w, n;
    std::cin >> w >> n;

    // 五个区域对应的超重加收单价，下标 1~5 对应区域 1~5
    int rate[] = {0, 4, 6, 9, 10, 17};

    // 基础费用 20 元
    int cost = 20;

    // 如果超重，计算超重份数并加收费用
    if (w > 500) {
        // 向上取整：ceil((w-500)/500) = (w-500+499)/500 = (w-1)/500
        int extra = (w - 1) / 500;
        cost += extra * rate[n];
    }

    std::cout << cost << std::endl;
    return 0;
}
