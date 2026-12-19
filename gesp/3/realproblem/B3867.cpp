/**
 * 题目: B3867 小杨的储蓄
 * 题号: B3867
 * 归属: GESP 3级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/3/codereal/gesp-3-luogu-b3867/
 * 博客题解: https://www.coderli.com/gesp-3-luogu-b3867/
 * 标准: C++11
 */

#include <iostream>

int main() {
    // 声明变量N和D，分别表示存钱罐数量和天数
    int N, D;
    std::cin >> N >> D;

    // 创建数组存储每个存钱罐的金额，初始化为0
    int ary[N] = {0};

    // 循环D天，每天读取存钱罐编号并累加对应金额
    for (int i = 1; i <= D; i++) {
        int idx;
        std::cin >> idx;
        ary[idx] += i;  // 第i天存入i元钱
    }

    // 输出每个存钱罐的最终金额
    for (int i = 0; i< N; i++) {
        std::cout << ary[i] << " ";
    }
    return 0;
}
