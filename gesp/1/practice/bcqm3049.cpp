/**
 * 题目: BCQM3049 细胞分裂
 * 题号: bcqm3049
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3049/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3049/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int a = 1; // 初始有 1 个细胞
    // 连续分裂 5 次，每次数量翻倍
    for (int i = 0; i < 5; i++) {
        a *= 2;
    }
    cout << a; // 输出 5 次分裂后的细胞总数
    return 0;
}
