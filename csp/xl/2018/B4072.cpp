/**
 * 题目: CSP-X 2018真题 | 小明的照片 luogu-B4072
 * 题号: B4072
 * 归属: CSP-X（小学组）2026 真题
 * Wiki题解: https://wiki.coderli.com/csp/xl/realexam/csp-x-2018-b4072/
 * 博客题解: https://www.coderli.com/csp-x-2018-b4072/
 * 标准: C++11
 */

#include <iostream>

int main() {
    int n, x, y, z;
    std::cin >> n >> x >> y >> z;

    // 直接计算差值，用连续减法避免中间结果溢出
    std::cout << n - x - y - z << std::endl;

    return 0;
}
