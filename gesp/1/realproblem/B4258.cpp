/**
 * 题目: B4258 四舍五入
 * 题号: B4258
 * 归属: GESP 1级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/1/codereal/gesp-1-luogu-b4258/
 * 博客题解: https://www.coderli.com/gesp-1-luogu-b4258/
 * 标准: C++11
 */

#include <iostream>

int main() {
    // 读取需要处理的整数个数
    int n;
    std::cin >> n;

    // 循环处理每个整数
    while (n--) {
        // 读取当前需要四舍五入的整数
        int x;
        std::cin >> x;

        // 获取个位数
        int last_num = x % 10;

        // 根据四舍五入规则处理
        if (last_num < 5) {
            // 小于5，向下取整到最近的整十数
            std::cout << x - last_num << std::endl;
        } else {
            // 大于等于5，向上取整到最近的整十数
            std::cout << x + (10 - last_num) << std::endl;
        }
    }
    return 0;
}
