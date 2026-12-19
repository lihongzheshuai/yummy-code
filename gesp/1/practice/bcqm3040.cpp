/**
 * 题目: BCQM3040 初识条件语句if，求幸运数
 * 题号: bcqm3040
 * 归属: GESP 1级 练习
 * Wiki题解: https://wiki.coderli.com/gesp/1/practice/gesp-1-bcqm3040/
 * 博客题解: https://www.coderli.com/gesp-1-bcqm3040/
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;       // 读入上限 n 与倍数因子 k
    cout << n / k * k;   // 利用整数除法向下取整，求不超过 n 的最大 k 的倍数
    return 0;
}
