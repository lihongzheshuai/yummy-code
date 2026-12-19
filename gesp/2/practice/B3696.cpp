/**
 * 题目: 洛谷 B3696 拓展练习
 * 题号: B3696
 * 归属: GESP 2级 练习
 * 标准: C++11
 */

#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x; // 读入任意整数 x（可能为负数）
    // 计算数学意义下的非负余数（范围 0 ~ 2022），防止 C++ 负数取模得到负值
    int ans = (x % 2023 + 2023) % 2023;
    cout << ans << "\n";
    return 0;
}
