/**
 * 题目: B4041 区间排序
 * 题号: B4041
 * 归属: GESP 4级 真题
 * Wiki题解: https://wiki.coderli.com/gesp/4/codereal/gesp-4-luogu-b4041/
 * 博客题解: https://www.coderli.com/gesp-4-luogu-b4041/
 * 标准: C++11
 */

#include <iostream>
#include <algorithm>

// 定义数组存储序列，由于n<=100，定义105大小足够
int num_ary[105];

int main() {
    // 读入序列长度n
    int n;
    std::cin >> n;

    // 读入n个正整数，存入数组
    for (int i = 0; i < n; i++) {
        std::cin >> num_ary[i];
    }

    // 读入排序操作次数q
    int q;
    std::cin >> q;

    // 执行q次排序操作
    for (int i = 0; i < q; i++) {
        // 读入每次操作的区间范围[l,r]
        int l, r;
        std::cin >> l >> r;

        // 使用std::sort对区间[l,r]进行升序排序
        // 注意：数组下标从0开始，所以要减1
        // sort的区间是左闭右开[first, last)，所以r不用减1
        std::sort(num_ary + l - 1, num_ary + r);
    }

    // 输出最终序列
    for (int i = 0; i < n; i++) {
        std::cout << num_ary[i] << " ";
    }
    return 0;
}
